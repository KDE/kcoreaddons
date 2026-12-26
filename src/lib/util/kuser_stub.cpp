/*
    SPDX-FileCopyrightText: 2026 Volker KRause <vkrause@kde.org>
    SPDX-License-Identifier: LGPL-2.0-or-later
*/

#include "kuser.h"

class KUserPrivate : public QSharedData
{
};

KUser::KUser([[maybe_unused]] UIDMode mode)
{
}

KUser::KUser([[maybe_unused]] K_UID _uid)
{
}

KUser::KUser([[maybe_unused]] KUserId _uid)
{
}

KUser::KUser([[maybe_unused]] const QString &name)
{
}

KUser::KUser([[maybe_unused]] const char *name)
{
}

KUser::KUser(const KUser &user) = default;

KUser &KUser::operator=(const KUser &user) = default;

bool KUser::operator==(const KUser &user) const = default;

bool KUser::isValid() const
{
    return false;
}

KUserId KUser::userId() const
{
    return {};
}

KGroupId KUser::groupId() const
{
    return {};
}

bool KUser::isSuperUser() const
{
    return false;
}

QString KUser::loginName() const
{
    return {};
}

QString KUser::homeDir() const
{
    return {};
}

QString KUser::faceIconPath() const
{
    return {};
}

QString KUser::shell() const
{
    return {};
}

QList<KUserGroup> KUser::groups([[maybe_unused]] uint maxCount) const
{
    return {};
}

QStringList KUser::groupNames([[maybe_unused]] uint maxCount) const
{
    return {};
}

QVariant KUser::property([[maybe_unused]] UserProperty which) const
{
    return {};
}

QList<KUser> KUser::allUsers([[maybe_unused]] uint maxCount)
{
    return {};
}

QStringList KUser::allUserNames([[maybe_unused]] uint maxCount)
{
    return {};
}

KUser::~KUser() = default;

class KUserGroupPrivate : public QSharedData
{
};

KUserGroup::KUserGroup([[maybe_unused]] KUser::UIDMode mode)
{
}

KUserGroup::KUserGroup([[maybe_unused]] K_GID _gid)
{
}

KUserGroup::KUserGroup([[maybe_unused]] KGroupId _gid)
{
}

KUserGroup::KUserGroup([[maybe_unused]] const QString &_name)
{
}

KUserGroup::KUserGroup([[maybe_unused]] const char *_name)
{
}

KUserGroup::KUserGroup(const KUserGroup &group) = default;

KUserGroup &KUserGroup::operator=(const KUserGroup &group) = default;

bool KUserGroup::operator==(const KUserGroup &group) const = default;

bool KUserGroup::isValid() const
{
    return false;
}

KGroupId KUserGroup::groupId() const
{
    return {};
}

QString KUserGroup::name() const
{
    return {};
}

QList<KUser> KUserGroup::users([[maybe_unused]] uint maxCount) const
{
    return {};
}

QStringList KUserGroup::userNames([[maybe_unused]] uint maxCount) const
{
    return {};
}

QList<KUserGroup> KUserGroup::allGroups([[maybe_unused]] uint maxCount)
{
    return {};
}

QStringList KUserGroup::allGroupNames([[maybe_unused]] uint maxCount)
{
    return {};
}

KUserGroup::~KUserGroup() = default;

KUserId KUserId::fromName([[maybe_unused]] const QString &name)
{
    return {};
}

KGroupId KGroupId::fromName([[maybe_unused]] const QString &name)
{
    return {};
}

KUserId KUserId::currentUserId()
{
    return {};
}

KUserId KUserId::currentEffectiveUserId()
{
    return {};
}

KGroupId KGroupId::currentGroupId()
{
    return {};
}

KGroupId KGroupId::currentEffectiveGroupId()
{
    return {};
}
