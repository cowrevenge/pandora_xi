/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10256c40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_do_std_Xran_b_10256c40.h"
#include "fn_10314a10_10314a10.h"
#include "std_Xran_1032708c.h"
#include "std_do_std_Xran_shared_step_102559c0.h"

uintptr_t game_do_std_Xran_b(uint32_t pnx_entry, struct o_10256c40_1 *self, struct o_10256c40_2 *arg1, uintptr_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, struct o_10256c40_1 *machine_ebx, uintptr_t machine_edi, struct o_10254760_v229 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10256c40_v230 *t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10256c40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256c63;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10256c40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256c66;
        case 3:
            eax = (*out_eax);
            self = ((struct o_10256c40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256c6a;
        case 4:
            eax = (*out_eax);
            self = ((struct o_10256c40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10256c71;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256c76;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256c87;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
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
            goto E_10256c8d;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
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
            goto E_10256cb5;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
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
            goto E_10256cbd;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256ccd;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256cd1;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256cd5;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256cdc;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256ce1;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256ce7;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256cf7;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256cfc;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256d1c;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256d2a;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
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
            goto E_10256d36;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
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
            goto E_10256d38;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10256c40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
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
            goto E_10256d53;
        default:
            break;
    }
    t1 = arg1->f_0_1;
    *(struct o_10256c40_v230 **)((unsigned char *)self + XI_BY(0x4, 0x8)) = 0;
    self->a_0[0].f_0_1 = (uint8_t)((uint8_t)t1);
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10)) = 0u;
    self->a_0[0].f_c = 0u;
    t2 = arg1->f_8;
    if ((uint32_t)t2 <= 0xffffffffu)
    {
        eax = t2;
        ebp = t2;
    }
    else
    {
        eax = t2;
        ebp = t2;
    E_10256c63:;
        ebp = 0xffffffffu;
    }
E_10256c66:;
    if ((uintptr_t)self != (uintptr_t)arg1)
    {
        goto L_10256ccd;
    }
E_10256c6a:;
    if (ebp == 0)
    {
        goto L_10256c76;
    }
E_10256c71:;
    *out_esi = 0u;
    *out_ebp = ebp;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) std_Xran(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx)), pnx_callee_eax);
    }
    XI_TRAP(0u, "switch");
    return 0;
L_10256c76:;
E_10256c76:;
    *out_ebx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(-16, (uintptr_t)c_10255b00, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10))) - (uint32_t)ebp) >= 0xffffffffu)
    {
        eax = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10))) - (uint32_t)ebp;
        edi = 0xffffffffu;
        goto L_10256c8d;
    }
    eax = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10))) - (uint32_t)ebp;
    edx = t3;
E_10256c87:;
    if (eax == 0)
    {
        goto L_10256cbd;
    }
    edi = eax;
L_10256c8d:;
E_10256c8d:;
    t4 = (uintptr_t)(((unsigned char *)(*(struct o_10256c40_v230 **)((unsigned char *)self + XI_BY(0x4, 0x8))) + ((int32_t)((uint32_t)ebp + (uint32_t)edi)) * XI_BY(1, 5)));
    t5 = (uintptr_t)(((unsigned char *)(*(struct o_10256c40_v230 **)((unsigned char *)self + XI_BY(0x4, 0x8))) + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
    *out_eax = (uint32_t)eax - (uint32_t)edi;
    *out_edx = t4;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t6 = fn_10314a10(0u, t5, t4, (uint32_t)eax - (uint32_t)edi, in_df, (*out_eax), (uintptr_t)((struct o_10256c40_1 *)(*out_ecx)), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t7 = (*out_edx);
    t8 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10))) - (uint32_t)edi;
    *out_ebp = ebp;
    t9 = XI_CALL_AT(-16, (uintptr_t)c_10255260, 0x6u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)t7, 2u, (uintptr_t)t8, (uintptr_t)0u);
    t10 = (*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t9;
        edx = t10;
        esi = t8;
    E_10256cb5:;
        *out_eax = (uintptr_t)((void *)eax);
        *out_edx = edx;
        t11 = (std_do_std_Xran_shared_step((struct o_102559c0_0 *)self, esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
L_10256cbd:;
E_10256cbd:;
    *out_ebx = (uintptr_t)self;
    XI_CALL_AT(-16, (uintptr_t)c_10255b00, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_10256ccd:;
E_10256ccd:;
    if (ebp == 0)
    {
        goto L_10256d1c;
    }
E_10256cd1:;
    if (ebp != eax)
    {
        goto L_10256d1c;
    }
E_10256cd5:;
    if (arg1->f_4 != 0)
    {
        eax = (uintptr_t)arg1->f_4;
    }
    else
    {
    E_10256cdc:;
        eax = (uintptr_t)(&g_1033ce70);
    }
E_10256ce1:;
    if (((uint8_t *)eax)[-1] >= 0xfeu)
    {
        goto L_10256d1c;
    }
E_10256ce7:;
    *(struct o_10256c40_v230 **)((unsigned char *)self + XI_BY(0x4, 0x8)) = 0;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10)) = 0u;
    self->a_0[0].f_c = 0u;
    if (arg1->f_4 != 0)
    {
        eax = (uintptr_t)arg1->f_4;
    }
    else
    {
    E_10256cf7:;
        eax = (uintptr_t)(&g_1033ce70);
    }
E_10256cfc:;
    *(struct o_10256c40_v230 **)((unsigned char *)self + XI_BY(0x4, 0x8)) = (struct o_10256c40_v230 *)((uint8_t *)eax);
    t13 = arg1->f_8;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10)) = t13;
    t14 = arg1->f_c;
    self->a_0[0].f_c = t14;
    ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)(((uint8_t *)eax)[-1] + 1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_10256d1c:;
E_10256d1c:;
    *out_ebp = ebp;
    *out_eax = (uintptr_t)((void *)eax);
    t15 = XI_CALL_AT(-16, (uintptr_t)c_10255260, 0x6u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)in_edx, 2u, (uintptr_t)ebp, (uintptr_t)1u);
    t16 = (*out_edx);
    if (((uint8_t)t15) != 0u)
    {
        edx = t16;
    E_10256d2a:;
        if (arg1->f_4 == 0)
        {
            esi = (uintptr_t)(&g_1033ce70);
        }
        else
        {
            edi = (uintptr_t)arg1->f_4;
        E_10256d36:;
            esi = (uintptr_t)((struct o_10254760_v229 *)edi);
        }
    E_10256d38:;
        t17 = *(struct o_10256c40_v230 **)((unsigned char *)self + XI_BY(0x4, 0x8));
        edi = (uintptr_t)t17;
        ecx = (uint32_t)ebp >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10255840_v367 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)ebp & 3u;
        while ((uint32_t)ecx)
        {
            ((struct o_100091b0_v1021 *)edi)->f_0_1 = (uint8_t)((struct o_10255840_v376 *)esi)->f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        (std_do_std_Xran_shared_step((struct o_102559c0_0 *)self, ebp, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
E_10256d53:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_Xran_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a19) game_do_std_Xran_b(((a0) == 0x10256c63u ? 1u : (a0) == 0x10256c66u ? 2u : (a0) == 0x10256c6au ? 3u : (a0) == 0x10256c71u ? 4u : (a0) == 0x10256c76u ? 5u : (a0) == 0x10256c87u ? 6u : (a0) == 0x10256c8du ? 7u : (a0) == 0x10256cb5u ? 8u : (a0) == 0x10256cbdu ? 9u : (a0) == 0x10256ccdu ? 10u : (a0) == 0x10256cd1u ? 11u : (a0) == 0x10256cd5u ? 12u : (a0) == 0x10256cdcu ? 13u : (a0) == 0x10256ce1u ? 14u : (a0) == 0x10256ce7u ? 15u : (a0) == 0x10256cf7u ? 16u : (a0) == 0x10256cfcu ? 17u : (a0) == 0x10256d1cu ? 18u : (a0) == 0x10256d2au ? 19u : (a0) == 0x10256d36u ? 20u : (a0) == 0x10256d38u ? 21u : (a0) == 0x10256d53u ? 22u : 0u), (struct o_10256c40_1 *)(uintptr_t)(a1), (struct o_10256c40_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (struct o_10256c40_1 *)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (struct o_10254760_v229 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t)(uintptr_t)(a27))))
