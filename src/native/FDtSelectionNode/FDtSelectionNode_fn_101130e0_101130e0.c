/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101130e0 */
#define XI_TYPED
#include "FDtSelectionNode_fn_101130e0_101130e0.h"
#include "TextInputFiles_FileMngFindFileNumKind1_101c4a10.h"
#include "XiFileManager_readFile_101c46d0.h"

uint32_t FDtSelectionNode_fn_101130e0(uint32_t pnx_entry, struct o_101130e0_1 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uintptr_t machine_edi, struct o_101130e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101130f7;
        case 2:
            in_eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10113102;
        case 3:
            in_eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1011310a;
        case 4:
            in_eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1011310f;
        case 5:
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1011311b;
        case 6:
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10113133;
        case 7:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1011313e;
        case 8:
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10113181;
        case 9:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10113189;
        default:
            break;
    }
    if (((int32_t)(self->f_97c - self->f_980)) > 0)
    {
        edi = self->f_97c - self->f_980;
        goto L_10113102;
    }
E_101130f7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 2u;
L_10113102:;
E_10113102:;
    if ((uint32_t)edi > 0x800u)
    {
    E_1011310a:;
        edi = 0x800u;
    }
E_1011310f:;
    if (((uint8_t)arg1) != 0u)
    {
        goto L_1011316b;
    }
E_1011311b:;
    t1 = self->f_978;
    *out_ebx = (uintptr_t)(&self->a_8e8[0]);
    *out_eax = t1;
    *out_edx = in_edx;
    {
        l_14.f_0 = 0u;
        l_10.f_0 = 0u;
        reg_ecx = (uintptr_t)(&self->a_8e8[0]);
        (XI_AT(-28) TextInputFiles_FileMngFindFileNumKind1((*out_eax), t1, &reg_ecx, out_edx));
        t2 = 0u;
    }
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        goto L_1011313e;
    }
    edx = t3;
E_10113133:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 3u;
L_1011313e:;
E_1011313e:;
    t4 = self->f_980;
    t5 = self->f_978;
    *out_ebx = (uintptr_t)(&self->a_8e8[0]);
    *out_eax = t5;
    *out_edx = (uintptr_t)(&self->a_0[1]);
    {
        l_14.f_0 = edi;
        l_10.f_0 = t4;
        reg_ecx = (uintptr_t)(&self->a_8e8[0]);
        (XI_AT(-32) XiFileManager_readFile((*out_eax), t5, (uintptr_t)(&self->a_0[1]), &reg_ecx, out_edx));
        t6 = 0u;
    }
    t7 = (*out_edx);
    t8 = ((((int32_t)t6) >= 0) - 1u) & 3u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t8;
L_1011316b:;
    t9 = self->f_978;
    *out_ebx = in_ebx;
    *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
    *out_edx = t9;
    {
        l_14.f_0 = 0u;
        l_10.f_0 = 0u;
        reg_ecx = (uintptr_t)(&self->a_8e8[0]);
        (XI_AT(-28) TextInputFiles_FileMngFindFileNumKind1((*out_eax), t9, &reg_ecx, out_edx));
        t10 = 0u;
    }
    t11 = (*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        edx = t11;
        goto L_10113189;
    }
    edx = t11;
E_10113181:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_10113189:;
E_10113189:;
    t12 = self->f_980;
    self->f_804 = edi;
    self->f_980 = (uint32_t)((uint32_t)edi + t12);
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
#define FDtSelectionNode_fn_101130e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) FDtSelectionNode_fn_101130e0(((a0) == 0x101130f7u ? 1u : (a0) == 0x10113102u ? 2u : (a0) == 0x1011310au ? 3u : (a0) == 0x1011310fu ? 4u : (a0) == 0x1011311bu ? 5u : (a0) == 0x10113133u ? 6u : (a0) == 0x1011313eu ? 7u : (a0) == 0x10113181u ? 8u : (a0) == 0x10113189u ? 9u : 0u), (struct o_101130e0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (struct o_101130e0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
