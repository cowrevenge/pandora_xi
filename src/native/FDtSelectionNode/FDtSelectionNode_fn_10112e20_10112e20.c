/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112e20 */
#define XI_TYPED
#include "FDtSelectionNode_fn_10112e20_10112e20.h"
#include "TextInputFiles_FileMngFindFileNumKind1_101c4a10.h"
#include "XiFileManager_isReadingUserFile_101c4a40.h"
#include "XiFileManager_readFile_101c46d0.h"
#include "XiFileManager_readUserFile_101c46f0.h"

uint32_t FDtSelectionNode_fn_10112e20(uint32_t pnx_entry, struct o_10112cb0_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10112cb0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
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
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112e37;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112e42;
        case 3:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112e4a;
        case 4:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112e4f;
        case 5:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112e5d;
        case 6:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112e5f;
        case 7:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112e71;
        case 8:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112e75;
        case 9:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112e7a;
        case 10:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112e8c;
        case 11:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112e97;
        case 12:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112ec0;
        case 13:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112ecb;
        case 14:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112ee5;
        case 15:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112ef0;
        case 16:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112f13;
        case 17:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112f1e;
        case 18:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112f22;
        case 19:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112f27;
        case 20:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112f39;
        case 21:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112f41;
        case 22:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112f5b;
        case 23:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10112f63;
        default:
            break;
    }
    if (((int32_t)((uint32_t)self->f_8f8 - (uint32_t)self->f_8fc)) > 0)
    {
        esi = (uint32_t)self->f_8f8 - (uint32_t)self->f_8fc;
        goto L_10112e42;
    }
E_10112e37:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 2u;
L_10112e42:;
E_10112e42:;
    if ((uint32_t)esi > 0x800u)
    {
    E_10112e4a:;
        esi = 0x800u;
    }
E_10112e4f:;
    if (((int32_t)((uint16_t)arg2)) < ((int32_t)esi))
    {
    E_10112e5d:;
        esi = (uint16_t)arg2;
    }
E_10112e5f:;
    if (((uint8_t)arg1) != 0u)
    {
        eax = (uintptr_t)self->f_900;
        goto L_10112f1e;
    }
    eax = (uintptr_t)self->f_900;
E_10112e71:;
    if (eax == 0)
    {
        goto L_10112ecb;
    }
E_10112e75:;
    if ((*((uint8_t *)eax)) == 0u)
    {
        goto L_10112ecb;
    }
E_10112e7a:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        l_14.f_0 = eax;
        l_10.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-24) XiFileManager_isReadingUserFile((*out_eax), out_ecx, out_edx));
        t1 = 0u;
    }
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_10112e97;
    }
    edx = t2;
E_10112e8c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return 3u;
L_10112e97:;
E_10112e97:;
    t3 = self->f_8fc;
    t4 = (uintptr_t)self->f_900;
    *out_eax = t3;
    *out_edx = (uint32_t)edx;
    {
        l_14.f_0 = t3;
        l_10.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-36) XiFileManager_readUserFile((*out_eax), t4, (uintptr_t)(&g_104e0f08), esi, out_ecx, out_edx));
        t5 = 0u;
    }
    t6 = (uint32_t)(*out_edx);
    if (((int32_t)t5) >= 0)
    {
        edx = t6;
        goto L_10112f5b;
    }
    edx = t6;
E_10112ec0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return 3u;
L_10112ecb:;
E_10112ecb:;
    t7 = self->f_8f4;
    *out_ebx = (uint16_t)arg2;
    *out_eax = eax;
    *out_edx = t7;
    {
        l_14.f_0 = 0u;
        l_10.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-28) TextInputFiles_FileMngFindFileNumKind1((*out_eax), t7, out_ecx, out_edx));
        t8 = 0u;
    }
    t9 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        edx = t9;
        goto L_10112ef0;
    }
    edx = t9;
E_10112ee5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 3u;
L_10112ef0:;
E_10112ef0:;
    t10 = (uint32_t)self->f_8fc;
    t11 = self->f_8f4;
    *out_ebx = (uint16_t)arg2;
    *out_eax = t10;
    *out_edx = edx;
    {
        l_14.f_0 = esi;
        l_10.f_0 = t10;
        *out_ecx = g_10662dcc;
        (XI_AT(-32) XiFileManager_readFile((*out_eax), t11, (uintptr_t)(&g_104e0f08), out_ecx, out_edx));
        t12 = 0u;
    }
    t13 = (*out_edx);
    if (((int32_t)t12) >= 0)
    {
        edx = t13;
        goto L_10112f5b;
    }
    edx = t13;
E_10112f13:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 3u;
L_10112f1e:;
E_10112f1e:;
    if (eax == 0)
    {
        goto L_10112f41;
    }
E_10112f22:;
    if ((*((uint8_t *)eax)) == 0u)
    {
        goto L_10112f41;
    }
E_10112f27:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        l_14.f_0 = eax;
        l_10.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-24) XiFileManager_isReadingUserFile((*out_eax), out_ecx, out_edx));
        t14 = 0u;
    }
    t15 = (uint32_t)(*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        edx = t15;
        goto L_10112f63;
    }
    edx = t15;
E_10112f39:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return 0u;
L_10112f41:;
E_10112f41:;
    t16 = self->f_8f4;
    *out_ebx = (uint16_t)arg2;
    *out_eax = eax;
    *out_edx = t16;
    {
        l_14.f_0 = 0u;
        l_10.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-28) TextInputFiles_FileMngFindFileNumKind1((*out_eax), t16, out_ecx, out_edx));
        t17 = 0u;
    }
    t18 = (*out_edx);
    if (((uint8_t)t17) == 0u)
    {
        edx = t18;
        goto L_10112f63;
    }
    edx = t18;
L_10112f5b:;
E_10112f5b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_10112f63:;
E_10112f63:;
    t19 = (uint32_t)self->f_8fc;
    self->f_804 = esi;
    self->f_8fc = (uint32_t)((uint32_t)esi + t19);
    esi = (uintptr_t)(&g_104e0f08);
    edi = (uintptr_t)(&self->a_0[1]);
    ecx = ((uint16_t)arg2) >> 2u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg2 & 3u;
    while (ecx)
    {
        ((struct o_10038720_v130 *)edi)->f_0_1 = (uint8_t)((struct o_100179e0_v36 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_10112e20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) FDtSelectionNode_fn_10112e20(((a0) == 0x10112e37u ? 1u : (a0) == 0x10112e42u ? 2u : (a0) == 0x10112e4au ? 3u : (a0) == 0x10112e4fu ? 4u : (a0) == 0x10112e5du ? 5u : (a0) == 0x10112e5fu ? 6u : (a0) == 0x10112e71u ? 7u : (a0) == 0x10112e75u ? 8u : (a0) == 0x10112e7au ? 9u : (a0) == 0x10112e8cu ? 10u : (a0) == 0x10112e97u ? 11u : (a0) == 0x10112ec0u ? 12u : (a0) == 0x10112ecbu ? 13u : (a0) == 0x10112ee5u ? 14u : (a0) == 0x10112ef0u ? 15u : (a0) == 0x10112f13u ? 16u : (a0) == 0x10112f1eu ? 17u : (a0) == 0x10112f22u ? 18u : (a0) == 0x10112f27u ? 19u : (a0) == 0x10112f39u ? 20u : (a0) == 0x10112f41u ? 21u : (a0) == 0x10112f5bu ? 22u : (a0) == 0x10112f63u ? 23u : 0u), (struct o_10112cb0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_10112cb0_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
