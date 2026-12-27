/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101326d0 */
#define XI_TYPED
#include "CTkEquip_GetEquipNoByName_101326d0.h"

void CTkEquip_GetEquipNoByName(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t pcVar2;
    uintptr_t pcVar3;
    _Bool bVar4;
    iVar1 = 2;
    bVar4 = 1;
    pcVar2 = (uintptr_t)(g_10353b90);
    pcVar3 = (uintptr_t)((struct x_menu_conf1 *)param_1);
    do
    {
        if (iVar1 == 0)
        {
            break;
        }
        iVar1 = iVar1 + (-1);
        bVar4 = (*((uint8_t *)pcVar2)) == (*((uint8_t *)pcVar3));
        pcVar2 = (uintptr_t)(((uint8_t *)pcVar2) + (1));
        pcVar3 = (uintptr_t)(((uint8_t *)pcVar3) + (1));
    }
    while (bVar4);
    if (bVar4)
    {
        *out_eax = 0;
        return;
    }
    iVar1 = 2;
    bVar4 = 1;
    pcVar2 = (uintptr_t)(&g_10354010);
    pcVar3 = (uintptr_t)((struct x_menu_conf1 *)param_1);
    do
    {
        if (iVar1 == 0)
        {
            break;
        }
        iVar1 = iVar1 + (-1);
        bVar4 = (*((uint8_t *)pcVar2)) == (*((uint8_t *)pcVar3));
        pcVar2 = (uintptr_t)(((uint8_t *)pcVar2) + (1));
        pcVar3 = (uintptr_t)(((uint8_t *)pcVar3) + (1));
    }
    while (bVar4);
    if (bVar4)
    {
        *out_eax = 8;
        return;
    }
    iVar1 = 2;
    bVar4 = 1;
    pcVar2 = (uintptr_t)(&g_10357ccc);
    pcVar3 = (uintptr_t)((struct x_menu_conf1 *)param_1);
    do
    {
        if (iVar1 == 0)
        {
            break;
        }
        iVar1 = iVar1 + (-1);
        bVar4 = (*((uint8_t *)pcVar2)) == (*((uint8_t *)pcVar3));
        pcVar2 = (uintptr_t)(((uint8_t *)pcVar2) + (1));
        pcVar3 = (uintptr_t)(((uint8_t *)pcVar3) + (1));
    }
    while (bVar4);
    if (bVar4)
    {
        *out_eax = 10;
        return;
    }
    iVar1 = 2;
    bVar4 = 1;
    pcVar2 = (uintptr_t)(&g_10357cc8);
    pcVar3 = (uintptr_t)((struct x_menu_conf1 *)param_1);
    do
    {
        if (iVar1 == 0)
        {
            break;
        }
        iVar1 = iVar1 + (-1);
        bVar4 = (*((uint8_t *)pcVar2)) == (*((uint8_t *)pcVar3));
        pcVar2 = (uintptr_t)(((uint8_t *)pcVar2) + (1));
        pcVar3 = (uintptr_t)(((uint8_t *)pcVar3) + (1));
    }
    while (bVar4);
    if (bVar4)
    {
        *out_eax = 0xb;
        return;
    }
    iVar1 = 2;
    bVar4 = 1;
    pcVar2 = (uintptr_t)(&g_10357cc4);
    pcVar3 = (uintptr_t)((struct x_menu_conf1 *)param_1);
    do
    {
        if (iVar1 == 0)
        {
            break;
        }
        iVar1 = iVar1 + (-1);
        bVar4 = (*((uint8_t *)pcVar2)) == (*((uint8_t *)pcVar3));
        pcVar2 = (uintptr_t)(((uint8_t *)pcVar2) + (1));
        pcVar3 = (uintptr_t)(((uint8_t *)pcVar3) + (1));
    }
    while (bVar4);
    if (bVar4)
    {
        *out_eax = 0xc;
        return;
    }
    iVar1 = 2;
    bVar4 = 1;
    pcVar2 = (uintptr_t)(&g_10357cc0);
    pcVar3 = (uintptr_t)((struct x_menu_conf1 *)param_1);
    do
    {
        if (iVar1 == 0)
        {
            break;
        }
        iVar1 = iVar1 + (-1);
        bVar4 = (*((uint8_t *)pcVar2)) == (*((uint8_t *)pcVar3));
        pcVar2 = (uintptr_t)(((uint8_t *)pcVar2) + (1));
        pcVar3 = (uintptr_t)(((uint8_t *)pcVar3) + (1));
    }
    while (bVar4);
    if (bVar4)
    {
        *out_eax = 0xd;
        return;
    }
    iVar1 = 2;
    bVar4 = 1;
    pcVar2 = (uintptr_t)(&g_10357cbc);
    pcVar3 = (uintptr_t)((struct x_menu_conf1 *)param_1);
    do
    {
        if (iVar1 == 0)
        {
            break;
        }
        iVar1 = iVar1 + (-1);
        bVar4 = (*((uint8_t *)pcVar2)) == (*((uint8_t *)pcVar3));
        pcVar2 = (uintptr_t)(((uint8_t *)pcVar2) + (1));
        pcVar3 = (uintptr_t)(((uint8_t *)pcVar3) + (1));
    }
    while (bVar4);
    if (bVar4)
    {
        *out_eax = 0xe;
        return;
    }
    iVar1 = 2;
    bVar4 = 1;
    pcVar2 = (uintptr_t)(&g_10357cb8);
    pcVar3 = (uintptr_t)((struct x_menu_conf1 *)param_1);
    do
    {
        if (iVar1 == 0)
        {
            break;
        }
        iVar1 = iVar1 + (-1);
        bVar4 = (*((uint8_t *)pcVar2)) == (*((uint8_t *)pcVar3));
        pcVar2 = (uintptr_t)(((uint8_t *)pcVar2) + (1));
        pcVar3 = (uintptr_t)(((uint8_t *)pcVar3) + (1));
    }
    while (bVar4);
    if (bVar4)
    {
        *out_eax = 0xf;
        return;
    }
    iVar1 = 2;
    bVar4 = 1;
    pcVar2 = (uintptr_t)(&g_10357cb4);
    do
    {
        if (iVar1 == 0)
        {
            break;
        }
        iVar1 = iVar1 + (-1);
        bVar4 = (*((uint8_t *)pcVar2)) == (*((uint8_t *)param_1));
        pcVar2 = (uintptr_t)(((uint8_t *)pcVar2) + (1));
        param_1 = (uintptr_t)(((uint8_t *)param_1) + (1));
    }
    while (bVar4);
    *out_eax = (uint32_t)(((!bVar4 - 1) & 0x11) - 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_GetEquipNoByName(a0, a1) CTkEquip_GetEquipNoByName((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
