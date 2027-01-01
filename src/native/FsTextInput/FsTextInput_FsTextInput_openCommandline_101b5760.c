/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5760 */
#define XI_TYPED
#include "FsTextInput_FsTextInput_openCommandline_101b5760.h"
#include "FsTextInput_setDecidedString_101b5b60.h"

uint32_t FsTextInput_FsTextInput_openCommandline(uint32_t pnx_entry, struct o_101b5760_1 *self, struct x_menu_conf1 *arg1, uint32_t in_edx, uint32_t in_esi, struct o_101b5760_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t eax;
    uint32_t edx;
    struct o_101b5760_v17 *t1;
    struct o_101b5760_v17 *t10;
    uintptr_t t11;
    struct o_101b5760_v17 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_101b5760_v17 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_101b5760_v17 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b576c;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5775;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5787;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b57b3;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b57b8;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b57f2;
        default:
            break;
    }
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        edx = t3;
        goto L_101b5775;
    }
    edx = t3;
E_101b576c:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_101b5775:;
E_101b5775:;
    t4 = self->f_f108;
    self->f_ef22_1 = (uint8_t)0u;
    if (t4 != 3u)
    {
        eax = t4;
        goto L_101b57b3;
    }
    eax = t4;
E_101b5787:;
    *out_edx = (uintptr_t)self->f_0;
    t5 = self->f_0;
    XI_CALL_AT(-4, (uintptr_t)t5->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 8u, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0x78u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0xau);
    t6 = (*out_edx);
    *out_edx = t6;
    (XI_AT(-12) FsTextInput_setDecidedString((struct o_101b5b60_0 *)self, arg1, 0u, (uintptr_t)arg1, reg_ebp, reg_ebx, (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    return 1u;
L_101b57b3:;
E_101b57b3:;
    if (eax != 4u)
    {
        goto L_101b57f2;
    }
E_101b57b8:;
    *out_edx = (uintptr_t)self->f_0;
    t8 = self->f_0;
    XI_CALL_AT(-4, (uintptr_t)t8->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    *out_eax = (uintptr_t)self->f_0;
    t10 = self->f_0;
    t11 = XI_CALL_AT(-4, (uintptr_t)t10->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    *out_edx = (uintptr_t)self->f_0;
    t12 = self->f_0;
    XI_CALL_AT(-4, (uintptr_t)t12->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 8u, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0x78u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0xau);
    t13 = (*out_edx);
    *out_edx = t13;
    (XI_AT(-12) FsTextInput_setDecidedString((struct o_101b5b60_0 *)self, arg1, 0u, (uintptr_t)arg1, reg_ebp, reg_ebx, (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t14;
    return 1u;
L_101b57f2:;
E_101b57f2:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0xffffffffu;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_openCommandline(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FsTextInput_FsTextInput_openCommandline(((a0) == 0x101b576cu ? 1u : (a0) == 0x101b5775u ? 2u : (a0) == 0x101b5787u ? 3u : (a0) == 0x101b57b3u ? 4u : (a0) == 0x101b57b8u ? 5u : (a0) == 0x101b57f2u ? 6u : 0u), (struct o_101b5760_1 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (struct o_101b5760_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
