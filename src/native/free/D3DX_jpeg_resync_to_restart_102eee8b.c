/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eee8b */
#define XI_TYPED
#include "D3DX_jpeg_resync_to_restart_102eee8b.h"
#include "D3DX_next_marker_102eeab2.h"

uintptr_t D3DX_jpeg_resync_to_restart(uint32_t pnx_entry, void *self, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_edi, struct o_102eee8b_9 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_102eee8b_11 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eeebf;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eeec7;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eeed1;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eeed5;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eeedd;
        case 6:
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eeeeb;
        case 7:
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eeef6;
        case 8:
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eef01;
        case 9:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eef0c;
        case 10:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eef16;
        case 11:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eef1e;
        case 12:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eef46;
        case 13:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eef49;
        case 14:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eef50;
        case 15:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eef52;
        case 16:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eef5d;
        case 17:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eef68;
        case 18:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eef6c;
        case 19:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eef73;
        case 20:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102eef75;
        default:
            break;
    }
    t1 = ((struct o_102eee8b_11 *)arg_0x4);
    t2 = ((struct o_102eee8b_11 *)arg_0x4)->f_178;
    t1->f_0->f_14 = 0x75u;
    t1->f_0->f_18 = t2;
    t1->f_0->f_1c = arg2;
    *out_edx = in_edx;
    XI_CALL_AT(-16, (uintptr_t)t1->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)0xffffffffu);
    t3 = (uint32_t)(*out_edx);
    edx = t3;
    esi = (uintptr_t)t1;
    edi = t2;
L_102eeebf:;
E_102eeebf:;
    if (((int32_t)edi) >= 192)
    {
        goto L_102eeed1;
    }
L_102eeec7:;
E_102eeec7:;
    arg_0x4 = 2u;
L_102eef1e:;
E_102eef1e:;
    t4 = arg_0x4;
    ((struct o_102eee8b_v92 *)esi)->f_0->f_14 = 0x60u;
    ((struct o_102eee8b_v92 *)esi)->f_0->f_18 = edi;
    ((struct o_102eee8b_v92 *)esi)->f_0->f_1c = t4;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-16, (uintptr_t)((struct o_102eee8b_v92 *)esi)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 2u, (uintptr_t)((struct o_102eee8b_v92 *)esi), (uintptr_t)4u);
    t5 = (uint32_t)(*out_edx);
    if (arg_0x4 == 1u)
    {
        eax = (uint32_t)arg_0x4 - 1u;
        edx = t5;
        goto L_102eef6c;
    }
    eax = (uint32_t)arg_0x4 - 1u;
    edx = t5;
E_102eef46:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102eef52;
    }
    eax = (uint32_t)eax - 1u;
E_102eef49:;
    if (eax != 1u)
    {
        goto L_102eeebf;
    }
    eax = (uint32_t)eax - 1u;
E_102eef50:;
L_102eef73:;
E_102eef73:;
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
L_102eef75:;
E_102eef75:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return eax;
L_102eeed1:;
E_102eeed1:;
    if (((int32_t)edi) < 208)
    {
        goto L_102eef16;
    }
E_102eeed5:;
    if (((int32_t)edi) > 215)
    {
        goto L_102eef16;
    }
E_102eeedd:;
    if (edi == (((uint32_t)arg2 + 1u) & 7u) + 0xd0u)
    {
        goto L_102eef16;
    }
E_102eeeeb:;
    if (edi == (((uint32_t)arg2 + 2u) & 7u) + 0xd0u)
    {
        goto L_102eef16;
    }
E_102eeef6:;
    if (edi == (((uint32_t)arg2 - 1u) & 7u) + 0xd0u)
    {
        goto L_102eeec7;
    }
E_102eef01:;
    if (edi == (((uint32_t)arg2 - 2u) & 7u) + 0xd0u)
    {
        goto L_102eeec7;
    }
E_102eef0c:;
    arg_0x4 = 1u;
    goto L_102eef1e;
L_102eef16:;
E_102eef16:;
    arg_0x4 = 3u;
    goto L_102eef1e;
L_102eef52:;
E_102eef52:;
    *out_eax = eax;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-24) D3DX_next_marker(0u, (void *)(intptr_t)4u, (uintptr_t)((struct o_102eee8b_v92 *)esi), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), (struct o_102eeab2_9 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (uint32_t)(*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_102eef68;
    }
    edx = t7;
E_102eef5d:;
    edi = ((struct o_102eee8b_v92 *)esi)->f_178;
    goto L_102eeebf;
L_102eef68:;
E_102eef68:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_102eef75;
L_102eef6c:;
E_102eef6c:;
    ((struct o_102eee8b_v155 *)esi)->f_178 = 0u;
    goto L_102eef73;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_resync_to_restart(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) D3DX_jpeg_resync_to_restart(((a0) == 0x102eeebfu ? 1u : (a0) == 0x102eeec7u ? 2u : (a0) == 0x102eeed1u ? 3u : (a0) == 0x102eeed5u ? 4u : (a0) == 0x102eeeddu ? 5u : (a0) == 0x102eeeebu ? 6u : (a0) == 0x102eeef6u ? 7u : (a0) == 0x102eef01u ? 8u : (a0) == 0x102eef0cu ? 9u : (a0) == 0x102eef16u ? 10u : (a0) == 0x102eef1eu ? 11u : (a0) == 0x102eef46u ? 12u : (a0) == 0x102eef49u ? 13u : (a0) == 0x102eef50u ? 14u : (a0) == 0x102eef52u ? 15u : (a0) == 0x102eef5du ? 16u : (a0) == 0x102eef68u ? 17u : (a0) == 0x102eef6cu ? 18u : (a0) == 0x102eef73u ? 19u : (a0) == 0x102eef75u ? 20u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_102eee8b_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
