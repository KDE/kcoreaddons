// SPDX-License-Identifier: LGPL-2.1-only OR LGPL-3.0-only OR LicenseRef-KDE-Accepted-LGPL
// SPDX-FileCopyrightText: 2022 Harald Sitter <sitter@kde.org>

#ifndef KSANDBOX_H
#define KSANDBOX_H

#include <qtconfigmacros.h>
#if QT_CONFIG(process)
#include <QProcess>
#endif

#include <kcoreaddons_export.h>

/*!
 * \namespace KSandbox
 * \inmodule KCoreAddons
 * \brief Utility functions for use inside application sandboxes such as Flatpak or Snap.
 * \since 5.95
 */
namespace KSandbox
{

/*!
 * Returns whether the application is inside one of the supported sandboxes
 */
KCOREADDONS_EXPORT bool isInside();

/*!
 * Returns whether the application is inside a Flatpak sandbox
 */
KCOREADDONS_EXPORT bool isFlatpak();

/*!
 * Returns whether the application is inside a Snap sandbox
 */
KCOREADDONS_EXPORT bool isSnap();

/*!
 * \struct KSandbox::ProcessContext
 * \brief Container for host process startup context.
 * \since 5.97
 */
struct ProcessContext {
    /*!
     * \variable KSandbox::ProcessContext::program
     * the program
     */
    const QString program;

    /*!
     * \variable KSandbox::ProcessContext::arguments
     * the arguments
     */
    const QStringList arguments;
};

#if QT_CONFIG(process)
/*!
 * Returns the actual program and arguments for running the QProcess on the host (e.g. a flatpak-spawn-wrapped argument list)
 * \since 5.97
 */
KCOREADDONS_EXPORT KSandbox::ProcessContext makeHostContext(const QProcess &process);

/*!
 * Starts the QProcess on the host (if the current context is inside a sandbox, otherwise it simply runs QProcess::start)
 * \since 5.97
 */
KCOREADDONS_EXPORT void startHostProcess(QProcess &process, QProcess::OpenMode mode = QProcess::ReadWrite);
#endif

} // namespace KSandbox

#endif // KSANDBOX_H
