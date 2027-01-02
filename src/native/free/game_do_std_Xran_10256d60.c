/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10256d60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_do_std_Xran_10256d60.h"
#include "fn_10314a10_10314a10.h"
#include "operator_delete_10311bf0.h"
#include "std_Xran_1032708c.h"
#include "std_do_std_Xran_shared_step_102559c0.h"

uintptr_t game_do_std_Xran(uint32_t pnx_entry, uintptr_t self, struct o_10256d60_1 *arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10254760_v229 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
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
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t3;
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
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10256d74;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10256d77;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10256d7b;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10256d85;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256d8a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256d9b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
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
            goto E_10256da1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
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
            goto E_10256dc9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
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
            goto E_10256dd1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256dd5;
        case 11:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256de1;
        case 12:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256de7;
        case 13:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256deb;
        case 14:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256df2;
        case 15:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256df7;
        case 16:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256dfd;
        case 17:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256e04;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256e0c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256e11;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256e17;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256e20;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256e30;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256e35;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256e4e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256e5c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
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
            goto E_10256e63;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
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
            goto E_10256e68;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256e89;
        default:
            break;
    }
    t1 = *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x8, 0x10));
    if ((uint32_t)t1 <= 0xffffffffu)
    {
        eax = t1;
        ebx = t1;
    }
    else
    {
        eax = t1;
        ebx = t1;
    E_10256d74:;
        ebx = 0xffffffffu;
    }
E_10256d77:;
    if (self != (uintptr_t)arg1)
    {
        goto L_10256de1;
    }
E_10256d7b:;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10))) >= (uint32_t)ebx)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10));
        goto L_10256d8a;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10));
E_10256d85:;
    *out_esi = (uintptr_t)arg1;
    *out_ebp = self;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) std_Xran(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx)), pnx_callee_eax);
    }
    XI_TRAP(0u, "switch");
    return 0;
L_10256d8a:;
E_10256d8a:;
    *out_ebx = ebx;
    *out_edx = in_edx;
    XI_CALL_AT(-16, (uintptr_t)c_10255b00, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t2 = (*out_edx);
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10))) - (uint32_t)ebx) >= 0xffffffffu)
    {
        eax = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10))) - (uint32_t)ebx;
        edi = 0xffffffffu;
        goto L_10256da1;
    }
    eax = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10))) - (uint32_t)ebx;
    edx = t2;
E_10256d9b:;
    if (eax == 0)
    {
        goto L_10256dd5;
    }
    edi = eax;
L_10256da1:;
E_10256da1:;
    t3 = (uintptr_t)(((unsigned char *)(((struct o_10256d60_1 *)self)->a_0[0].f_4) + ((int32_t)((uint32_t)ebx + (uint32_t)edi)) * XI_BY(1, 5)));
    t4 = (uintptr_t)(((unsigned char *)(((struct o_10256d60_1 *)self)->a_0[0].f_4) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
    *out_eax = (uint32_t)eax - (uint32_t)edi;
    *out_edx = t3;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t5 = fn_10314a10(0u, t4, t3, (uint32_t)eax - (uint32_t)edi, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t6 = (*out_edx);
    t7 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10))) - (uint32_t)edi;
    *out_ebp = self;
    t8 = XI_CALL_AT(-16, (uintptr_t)c_10255260, 0x6u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)t6, 2u, (uintptr_t)t7, (uintptr_t)0u);
    t9 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        eax = t8;
        edx = t9;
        ebx = t4;
    }
    else
    {
        eax = t8;
        edx = t9;
        ebx = t4;
        esi = t7;
    E_10256dc9:;
        *out_eax = eax;
        *out_edx = edx;
        t10 = (std_do_std_Xran_shared_step((struct o_102559c0_0 *)self, esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_10256dd1:;
L_10256dd5:;
E_10256dd5:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t12 = XI_CALL_AT(-16, (uintptr_t)c_10255b00, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
L_10256e89:;
E_10256e89:;
    t23 = arg1->a_0[0].f_10_2;
    ((struct o_10256d60_1 *)self)->a_0[0].f_10_2 = (uint16_t)((uint16_t)t23);
    ((struct o_10256d60_1 *)self)->a_0[0].f_12_2 = (uint16_t)arg1->a_0[0].f_12_2;
    ((struct o_10256d60_1 *)self)->a_0[0].f_14_2 = (uint16_t)arg1->a_0[0].f_14_2;
    ((struct o_10256d60_1 *)self)->a_0[0].f_16_2 = (uint16_t)arg1->a_0[0].f_16_2;
    t24 = arg1->a_0[0].f_18;
    ((struct o_10256d60_1 *)self)->a_0[0].f_18 = t24;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return self;
L_10256de1:;
E_10256de1:;
    if (ebx == 0)
    {
        goto L_10256e4e;
    }
E_10256de7:;
    if (ebx != eax)
    {
        goto L_10256e4e;
    }
E_10256deb:;
    if (arg1->a_0[0].f_4 != 0)
    {
        eax = arg1->a_0[0].f_4;
    }
    else
    {
    E_10256df2:;
        eax = (uintptr_t)(&g_1033ce70);
    }
E_10256df7:;
    if (((struct o_10255380_v2 *)((unsigned char *)((struct o_10255380_v2 *)eax) - 1))->f_0_1 >= 0xfeu)
    {
        goto L_10256e4e;
    }
E_10256dfd:;
    if (((struct o_10256d60_1 *)self)->a_0[0].f_4 != 0)
    {
        eax = ((struct o_10256d60_1 *)self)->a_0[0].f_4;
    E_10256e04:;
        if (((struct o_10255380_v2 *)((unsigned char *)((struct o_10255380_v2 *)eax) - 1))->f_0_1 == 0u)
        {
            ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_10255380_v2 *)((unsigned char *)((struct o_10255380_v2 *)eax) - 1))->f_0_1;
            eax = (uintptr_t)(((struct o_10255380_v2 *)((unsigned char *)((struct o_10255380_v2 *)eax) - 1)));
            goto L_10256e17;
        }
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_10255380_v2 *)((unsigned char *)((struct o_10255380_v2 *)eax) - 1))->f_0_1;
        eax = (uintptr_t)(((struct o_10255380_v2 *)((unsigned char *)((struct o_10255380_v2 *)eax) - 1)));
    E_10256e0c:;
        if (((uint8_t)ecx) == 0xffu)
        {
            goto L_10256e17;
        }
    E_10256e11:;
        ((struct o_102563b0_v365 *)eax)->a_0[0].f_0_1 = (uint8_t)((uint8_t)(((uint8_t)ecx) - 1u));
    }
L_10256e20:;
E_10256e20:;
    ((struct o_10256d60_1 *)self)->a_0[0].f_4 = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10)) = 0u;
    ((struct o_10256d60_1 *)self)->a_0[0].f_c = 0u;
    if (arg1->a_0[0].f_4 != 0)
    {
        eax = arg1->a_0[0].f_4;
    }
    else
    {
    E_10256e30:;
        eax = (uintptr_t)(&g_1033ce70);
    }
E_10256e35:;
    ((struct o_10256d60_1 *)self)->a_0[0].f_4 = (uintptr_t)((struct o_10255380_v2 *)eax);
    t15 = *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x8, 0x10));
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10)) = t15;
    t16 = arg1->a_0[0].f_c;
    ((struct o_10256d60_1 *)self)->a_0[0].f_c = t16;
    t17 = ((struct o_10255380_v2 *)((unsigned char *)((struct o_10255380_v2 *)eax) - 1))->f_0_1;
    ((struct o_10255380_v2 *)((unsigned char *)((struct o_10255380_v2 *)eax) - 1))->f_0_1 = (uint8_t)((uint8_t)(t17 + 1u));
    ecx = ((uint32_t)t15 & 0xffffff00u) | ((uint8_t)(t17 + 1u));
    edx = t16;
    goto L_10256e89;
L_10256e17:;
E_10256e17:;
    (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
    goto L_10256e20;
L_10256e4e:;
E_10256e4e:;
    *out_ebp = self;
    *out_eax = eax;
    t18 = XI_CALL_AT(-16, (uintptr_t)c_10255260, 0x6u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)in_edx, 2u, (uintptr_t)ebx, (uintptr_t)1u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((uint8_t)t18) == 0u)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
    }
    else
    {
        edx = t20;
    E_10256e5c:;
        if (arg1->a_0[0].f_4 != 0)
        {
            esi = arg1->a_0[0].f_4;
        }
        else
        {
        E_10256e63:;
            esi = (uintptr_t)(&g_1033ce70);
        }
    E_10256e68:;
        t21 = ((struct o_10256d60_1 *)self)->a_0[0].f_4;
        edi = t21;
        ecx = (uint32_t)ebx >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_10255840_v367 *)edi)->f_0 = ((struct o_10255840_v367 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)ebx & 3u;
        while ((uint32_t)ecx)
        {
            ((struct o_10255840_v376 *)edi)->f_0_1 = (uint8_t)((struct o_10255840_v376 *)esi)->f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t22 = ((struct o_10256d60_1 *)self)->a_0[0].f_4;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10)) = ebx;
        *(uint8_t *)((unsigned char *)t22 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)) = (uint8_t)0u;
        eax = ebx;
        ecx = t22;
    }
    goto L_10256e89;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_Xran(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a19) game_do_std_Xran(((a0) == 0x10256d74u ? 1u : (a0) == 0x10256d77u ? 2u : (a0) == 0x10256d7bu ? 3u : (a0) == 0x10256d85u ? 4u : (a0) == 0x10256d8au ? 5u : (a0) == 0x10256d9bu ? 6u : (a0) == 0x10256da1u ? 7u : (a0) == 0x10256dc9u ? 8u : (a0) == 0x10256dd1u ? 9u : (a0) == 0x10256dd5u ? 10u : (a0) == 0x10256de1u ? 11u : (a0) == 0x10256de7u ? 12u : (a0) == 0x10256debu ? 13u : (a0) == 0x10256df2u ? 14u : (a0) == 0x10256df7u ? 15u : (a0) == 0x10256dfdu ? 16u : (a0) == 0x10256e04u ? 17u : (a0) == 0x10256e0cu ? 18u : (a0) == 0x10256e11u ? 19u : (a0) == 0x10256e17u ? 20u : (a0) == 0x10256e20u ? 21u : (a0) == 0x10256e30u ? 22u : (a0) == 0x10256e35u ? 23u : (a0) == 0x10256e4eu ? 24u : (a0) == 0x10256e5cu ? 25u : (a0) == 0x10256e63u ? 26u : (a0) == 0x10256e68u ? 27u : (a0) == 0x10256e89u ? 28u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10256d60_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (struct o_10254760_v229 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t)(uintptr_t)(a27))))
