/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112cb0 */
#define XI_TYPED
#include "FDtSelectionNode_fn_10112cb0_10112cb0.h"
#include "TextInputFiles_FileMngFindFileNumKind1_101c4a10.h"
#include "XiFileManager_isReadingUserFile_101c4a40.h"
#include "XiFileManager_readFile_101c46d0.h"
#include "XiFileManager_readUserFile_101c46f0.h"

uint32_t FDtSelectionNode_fn_10112cb0(uint32_t pnx_entry, struct o_10112cb0_1 *self, uint32_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10112cb0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112cc6;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112cd0;
        case 3:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112cd8;
        case 4:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112cdd;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112cef;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112cf3;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112cf8;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112d06;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112d0a;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112d14;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112d35;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112d3d;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112d47;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112d5d;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112d61;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112d6b;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112d8a;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112d8e;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112d98;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112d9c;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112da1;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112daf;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112db3;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112dba;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112dd0;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112dd4;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10112ddb;
        default:
            break;
    }
    if (((int32_t)((uint32_t)self->f_8f8 - (uint32_t)self->f_8fc)) > 0)
    {
        esi = (uint32_t)self->f_8f8 - (uint32_t)self->f_8fc;
        goto L_10112cd0;
    }
E_10112cc6:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 2u;
L_10112cd0:;
E_10112cd0:;
    if ((uint32_t)esi > 0x800u)
    {
    E_10112cd8:;
        esi = 0x800u;
    }
E_10112cdd:;
    if (((uint8_t)arg1) != 0u)
    {
        eax = (uintptr_t)self->f_900;
        goto L_10112d98;
    }
    eax = (uintptr_t)self->f_900;
E_10112cef:;
    if (eax == 0)
    {
        goto L_10112d47;
    }
E_10112cf3:;
    t1 = *((uint8_t *)eax);
    if (((uint8_t)t1) == 0u)
    {
        goto L_10112d47;
    }
E_10112cf8:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        l_10.f_0 = eax;
        l_c.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-20) XiFileManager_isReadingUserFile((*out_eax), out_ecx, out_edx));
        t2 = 0u;
    }
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_10112d06:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10112d14;
    }
E_10112d0a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return 3u;
L_10112d14:;
E_10112d14:;
    t4 = self->f_8fc;
    t5 = (uintptr_t)self->f_900;
    *out_eax = t4;
    *out_edx = (uint32_t)edx;
    {
        l_10.f_0 = t4;
        l_c.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-32) XiFileManager_readUserFile((*out_eax), t5, (uintptr_t)(&g_104e0f08), esi, out_ecx, out_edx));
        t6 = 0u;
    }
    t7 = (uint32_t)(*out_edx);
    eax = t6;
    edx = t7;
E_10112d35:;
    if (((int32_t)eax) >= 0)
    {
        goto L_10112dd4;
    }
E_10112d3d:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return 3u;
L_10112d47:;
E_10112d47:;
    t8 = self->f_8f4;
    *out_eax = eax;
    *out_edx = t8;
    {
        l_10.f_0 = 0u;
        l_c.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-24) TextInputFiles_FileMngFindFileNumKind1((*out_eax), t8, out_ecx, out_edx));
        t9 = 0u;
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_10112d5d:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10112d6b;
    }
E_10112d61:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 3u;
L_10112d6b:;
E_10112d6b:;
    t11 = (uint32_t)self->f_8fc;
    t12 = self->f_8f4;
    *out_eax = t11;
    *out_edx = edx;
    {
        l_10.f_0 = esi;
        l_c.f_0 = t11;
        *out_ecx = g_10662dcc;
        (XI_AT(-28) XiFileManager_readFile((*out_eax), t12, (uintptr_t)(&g_104e0f08), out_ecx, out_edx));
        t13 = 0u;
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_10112d8a:;
    if (((int32_t)eax) >= 0)
    {
        goto L_10112dd4;
    }
E_10112d8e:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 3u;
L_10112d98:;
E_10112d98:;
    if (eax == 0)
    {
        goto L_10112dba;
    }
E_10112d9c:;
    t15 = *((uint8_t *)eax);
    if (((uint8_t)t15) == 0u)
    {
        goto L_10112dba;
    }
E_10112da1:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        l_10.f_0 = eax;
        l_c.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-20) XiFileManager_isReadingUserFile((*out_eax), out_ecx, out_edx));
        t16 = 0u;
    }
    t17 = (uint32_t)(*out_edx);
    eax = t16;
    edx = t17;
E_10112daf:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10112ddb;
    }
E_10112db3:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return 0u;
L_10112dba:;
E_10112dba:;
    t18 = self->f_8f4;
    *out_eax = eax;
    *out_edx = t18;
    {
        l_10.f_0 = 0u;
        l_c.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-24) TextInputFiles_FileMngFindFileNumKind1((*out_eax), t18, out_ecx, out_edx));
        t19 = 0u;
    }
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_10112dd0:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10112ddb;
    }
L_10112dd4:;
E_10112dd4:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_10112ddb:;
E_10112ddb:;
    t21 = (uint32_t)self->f_8fc;
    self->f_804 = esi;
    self->f_8fc = (uint32_t)((uint32_t)esi + t21);
    t22 = esi;
    esi = (uintptr_t)(&g_104e0f08);
    edi = (uintptr_t)(&self->a_0[1]);
    ecx = (uint32_t)t22 >> 2u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t22 & 3u;
    while (ecx)
    {
        ((struct o_10038720_v130 *)edi)->f_0_1 = (uint8_t)((struct o_100179e0_v36 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_10112cb0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) FDtSelectionNode_fn_10112cb0(((a0) == 0x10112cc6u ? 1u : (a0) == 0x10112cd0u ? 2u : (a0) == 0x10112cd8u ? 3u : (a0) == 0x10112cddu ? 4u : (a0) == 0x10112cefu ? 5u : (a0) == 0x10112cf3u ? 6u : (a0) == 0x10112cf8u ? 7u : (a0) == 0x10112d06u ? 8u : (a0) == 0x10112d0au ? 9u : (a0) == 0x10112d14u ? 10u : (a0) == 0x10112d35u ? 11u : (a0) == 0x10112d3du ? 12u : (a0) == 0x10112d47u ? 13u : (a0) == 0x10112d5du ? 14u : (a0) == 0x10112d61u ? 15u : (a0) == 0x10112d6bu ? 16u : (a0) == 0x10112d8au ? 17u : (a0) == 0x10112d8eu ? 18u : (a0) == 0x10112d98u ? 19u : (a0) == 0x10112d9cu ? 20u : (a0) == 0x10112da1u ? 21u : (a0) == 0x10112dafu ? 22u : (a0) == 0x10112db3u ? 23u : (a0) == 0x10112dbau ? 24u : (a0) == 0x10112dd0u ? 25u : (a0) == 0x10112dd4u ? 26u : (a0) == 0x10112ddbu ? 27u : 0u), (struct o_10112cb0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10112cb0_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
