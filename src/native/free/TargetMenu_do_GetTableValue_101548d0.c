/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101548d0 */
#define XI_TYPED
#include "TargetMenu_do_GetTableValue_101548d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_FileMngFindFileNumKind1_101c4a10.h"
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "XiFileManager_readFile_101c46d0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: DmsgText_GetRowInfo */
#ifdef XI_JUDGE32
#include "DmsgText_GetRowInfo_10257ca0.h"
#define DmsgText_GetRowInfo(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(DmsgText_GetRowInfo)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t DmsgText_GetRowInfo(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t TargetMenu_do_GetTableValue(uint32_t pnx_entry, struct o_101548d0_1 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101548d0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    struct o_101548d0_t3 *t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_101548d0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101548df;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101548e2;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101548e9;
        case 4:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101548f8;
        case 5:
            eax = (*out_eax);
            self = ((struct o_101548d0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10154909;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10154918;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1015493d;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10154957;
        case 9:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10154967;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101549c6;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101549cd;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101549d6;
        default:
            break;
    }
    if (self->f_78 == 0)
    {
        goto L_10154967;
    }
    eax = self->f_78;
E_101548df:;
    if (eax == 1u)
    {
        goto L_10154909;
    }
    eax = (uint32_t)eax - 1u;
E_101548e2:;
    if (eax != 1u)
    {
        edx = in_edx;
        goto L_101549d6;
    }
    eax = (uint32_t)eax - 1u;
E_101548e9:;
    if (((uint16_t)arg1) != self->f_74)
    {
        edx = in_edx;
        goto L_101549d6;
    }
E_101548f8:;
    t1 = self->f_7c;
    self->f_88 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t1;
L_10154909:;
E_10154909:;
    if (((uint16_t)arg1) != self->f_74)
    {
        edx = in_edx;
        goto L_101549d6;
    }
E_10154918:;
    t2 = self->f_84;
    t3 = self->f_7c;
    *out_eax = t3;
    t4 = Scene_GetTableValue(0x3fu, t2, out_edx);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    {
        l_c.f_0 = t3;
        l_8.f_0 = t2;
        *out_ecx = g_10662dcc;
        (XI_AT(-20) TextInputFiles_FileMngFindFileNumKind1((*out_eax), t4, out_ecx, out_edx));
        t6 = 0u;
    }
    t7 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        edx = t7;
    }
    else
    {
        eax = t6;
    E_1015493d:;
        t8 = self->f_80;
        t9 = self->f_7c;
        *out_edx = t9;
        (XI_AT(-16) XiAtelMess_do_InvertBytes((struct o_10257d00_0 *)(&self->f_64), (struct o_101548d0_t3 *)t9, t8, (*out_eax), out_ecx, out_edx));
        t10 = (*out_edx);
        self->f_78 = 2u;
        edx = t10;
    }
E_10154957:;
    self->f_88 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
L_10154967:;
E_10154967:;
    *out_eax = (uint16_t)arg1;
    *out_edx = in_edx;
    t11 = DmsgText_GetRowInfo((uintptr_t)(&self->f_64), (uintptr_t)(&self->f_84), (uint16_t)arg1, out_edx);
    t12 = (*out_edx);
    t13 = self->f_7c;
    self->f_80 = t11;
    t14 = (uint32_t)(XI_AT(-24) operator_delete(t13, &pnx_callee_eax, out_ecx));
    t15 = (uint32_t)(*out_ecx);
    t16 = (*out_edx);
    {
        l_14.f_0 = t13;
        l_10.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t16;
        t17 = ((struct o_101548d0_t3 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(t11), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t18 = (uint32_t)(*out_ecx);
    t19 = self->f_84;
    self->f_7c = (uintptr_t)t17;
    t20 = Scene_GetTableValue(0x3fu, t19, out_edx);
    t21 = (uint32_t)(*out_edx);
    *out_ebx = (uintptr_t)(&self->f_84);
    *out_edx = t21;
    {
        l_18.f_0 = t11;
        l_14.f_0 = t19;
        *out_ecx = g_10662dcc;
        (XI_AT(-36) XiFileManager_readFile((*out_eax), t20, (uintptr_t)t17, out_ecx, out_edx));
        t22 = 0u;
    }
    t23 = (*out_edx);
    if (t22 == 0u)
    {
        edx = t23;
    }
    else
    {
        edx = t23;
    E_101549c6:;
        self->f_74 = (uint16_t)((uint16_t)arg1);
        self->f_78 = 1u;
    }
E_101549cd:;
    self->f_88 = 1u;
L_101549d6:;
E_101549d6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
}

#undef DmsgText_GetRowInfo
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_do_GetTableValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) TargetMenu_do_GetTableValue(((a0) == 0x101548dfu ? 1u : (a0) == 0x101548e2u ? 2u : (a0) == 0x101548e9u ? 3u : (a0) == 0x101548f8u ? 4u : (a0) == 0x10154909u ? 5u : (a0) == 0x10154918u ? 6u : (a0) == 0x1015493du ? 7u : (a0) == 0x10154957u ? 8u : (a0) == 0x10154967u ? 9u : (a0) == 0x101549c6u ? 10u : (a0) == 0x101549cdu ? 11u : (a0) == 0x101549d6u ? 12u : 0u), (struct o_101548d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_101548d0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
