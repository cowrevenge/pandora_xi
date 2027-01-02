/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114750 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FDtXi_FDtXi_add_operation_record_10114750.h"
#include "FDtXiErrorReportCtrl_AddLobbyOperationRecord_10114660.h"
#include "fn_10312090_10312090.h"
#include "xiGetTime_100dbe10.h"

void FDtXi_FDtXi_add_operation_record(uint32_t pnx_entry, uintptr_t self, struct o_10114750_2 *arg4, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10002760_0 *machine_edi, struct o_10114750_16 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10114750_16 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10114750_16 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011476f;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10114787;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011478e;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10114790;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10114792;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101147a2;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101147a7;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101147d3;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101147db;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101147e1;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101147e9;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101147ed;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101147f7;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10114801;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10114805;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011480a;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011480e;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011482b;
        case 19:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10114837;
        case 20:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011483d;
        case 21:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10114852;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011486b;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10114882;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10114886;
        case 25:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101148cd;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101148e0;
        default:
            break;
    }
    t1 = (XI_AT(-28) xiGetTime(0u, (void *)self, (*out_edx), out_ecx, out_edx));
    ecx = 1u;
    edx = ((struct o_10114750_1 *)self)->f_284;
    loc_8 = t1;
L_1011476f:;
E_1011476f:;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x284, 0x478) + ((uint16_t)ecx) * XI_BY(28, 36))) < (uint32_t)edx)
    {
        goto L_10114790;
    }
E_10114787:;
    if (((uint16_t)((uint32_t)ecx + 1u)) < 8u)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_1011476f;
    }
E_1011478e:;
    ebp = 0u;
L_10114792:;
E_10114792:;
    if (((int32_t)((((uint16_t)ebp) + 7u) & 0x80000007u)) >= 0)
    {
        eax = (((uint16_t)ebp) + 7u) & 0x80000007u;
        ebp = (uint16_t)ebp;
    }
    else
    {
        eax = (((uint16_t)ebp) + 7u) & 0x80000007u;
        ebp = (uint16_t)ebp;
    E_101147a2:;
        eax = (((uint32_t)eax - 1u) | 0xfffffff8u) + 1u;
    }
E_101147a7:;
    t2 = (uintptr_t)(((unsigned char *)self + ((uint16_t)eax) * XI_BY(28, 44)));
    if ((*(uint16_t *)((unsigned char *)self + XI_BY(0x280, 0x474) + ((uint16_t)eax) * XI_BY(28, 36))) != ((uint16_t)arg1))
    {
        eax = (uint16_t)eax;
        ecx = t2;
        goto L_10114886;
    }
    ecx = t2;
    edx = ((uint32_t)edx & 0xffff0000u) | (*(uint16_t *)((unsigned char *)self + XI_BY(0x280, 0x474) + ((uint16_t)eax) * XI_BY(28, 36)));
    eax = (uint16_t)eax;
    loc_4 = t2;
E_101147d3:;
    if (arg4 == 0)
    {
        goto L_10114886;
    }
E_101147db:;
    esi = (uint32_t)ecx + 0x28cu;
    edi = (uintptr_t)arg4;
L_101147e1:;
E_101147e1:;
    if ((*((uint8_t *)esi)) != ((struct o_100384b0_v27 *)edi)->f_0_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)esi));
        cf = (*((uint8_t *)esi)) < ((struct o_100384b0_v27 *)edi)->f_0_1;
        goto L_10114805;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)esi));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)esi));
E_101147e9:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_10114801;
    }
E_101147ed:;
    if (((struct o_1005e290_0 *)esi)->f_1 != ((struct o_1003e640_0 *)edi)->f_1_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
        cf = ((struct o_1005e290_0 *)esi)->f_1 < ((struct o_1003e640_0 *)edi)->f_1_1;
        goto L_10114805;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
E_101147f7:;
    if (((uint8_t)ecx) != 0u)
    {
        esi = (uint32_t)esi + 2u;
        edi = (uint32_t)edi + 2u;
        goto L_101147e1;
    }
L_10114801:;
E_10114801:;
    ecx = 0u;
L_1011480a:;
E_1011480a:;
    if (ecx != 0)
    {
        goto L_10114882;
    }
E_1011480e:;
    if ((uint32_t)loc_8 > ((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x284, 0x478) + ((int32_t)((uint32_t)eax)) * XI_BY(28, 36))) + 0x1eu))
    {
        ecx = (((uint32_t)eax * 8u) + 0xb8u) - ((uint32_t)eax + 0x17u);
        eax = loc_8;
        goto L_10114882;
    }
    ecx = (((uint32_t)eax * 8u) + 0xb8u) - ((uint32_t)eax + 0x17u);
    edx = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x284, 0x478) + ((int32_t)((uint32_t)eax)) * XI_BY(28, 36))) + 0x1eu;
    edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x284, 0x478) + ((int32_t)((uint32_t)eax)) * XI_BY(28, 36)));
E_1011482b:;
    if (arg3 == 0)
    {
        esi = (uintptr_t)((struct o_10114750_16 *)loc_4);
    }
    else
    {
        esi = (uintptr_t)((struct o_10114750_16 *)loc_4);
    E_10114837:;
        ((struct o_10114750_v260 *)esi)->f_288 = arg3;
    }
E_1011483d:;
    ((struct o_10114750_v262 *)esi)->f_282 = (uint16_t)((uint16_t)arg2);
    if (arg4->f_0_1 == 0u)
    {
        eax = (uintptr_t)arg4;
    }
    else
    {
    E_10114852:;
        *out_edx = edx;
        t3 = fn_10312090((struct o_10001520_v178 *)(&((struct o_10114750_v267 *)esi)->p_28c), (uintptr_t)arg4, 0x10u, (uintptr_t)(&((struct o_10114750_v267 *)esi)->p_28c), (*out_edx), out_edx);
        t4 = (*out_edx);
        ((struct o_10114750_v267 *)esi)->f_29b = (uint8_t)0u;
        eax = t3;
        edx = t4;
    }
E_1011486b:;
    *((uintptr_t *)edi) = loc_8;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-28) FDtXiErrorReportCtrl_AddLobbyOperationRecord(0u, (struct o_10114660_1 *)self, in_df, (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), edx, (uint32_t)(*out_esi), (uint32_t)(*out_ebp), (struct o_10114660_1 *)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10114790:;
E_10114790:;
    ebp = ecx;
    goto L_10114792;
L_10114805:;
E_10114805:;
    ecx = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_1011480a;
L_10114882:;
E_10114882:;
L_10114886:;
E_10114886:;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x280, 0x474) + ((int32_t)((uint32_t)ebp)) * XI_BY(28, 36)) = (uint16_t)((uint16_t)arg1);
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x288, 0x480) + ((int32_t)((uint32_t)ebp)) * XI_BY(28, 36)) = arg3;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x282, 0x476) + ((int32_t)((uint32_t)ebp)) * XI_BY(28, 36)) = (uint16_t)((uint16_t)arg2);
    t5 = (uintptr_t)(((unsigned char *)self + XI_BY(0x28c, 0x488) + ((int32_t)((uint32_t)ebp)) * XI_BY(28, 36)));
    ((struct o_1000f790_1 *)t5)->f_0 = 0u;
    ((struct o_1000f790_1 *)t5)->f_4 = 0u;
    ((struct o_1000f790_1 *)t5)->f_8 = 0u;
    ((struct o_1000f790_1 *)t5)->f_c = 0u;
    if (arg4 == 0)
    {
        edx = t5;
    }
    else
    {
        eax = t5;
        edx = t5;
        esi = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)ebp)) * XI_BY(28, 44)));
    E_101148cd:;
        *out_edx = edx;
        fn_10312090((struct o_10001520_v178 *)eax, (uintptr_t)arg4, 0x10u, eax, (*out_edx), out_edx);
        t6 = (*out_edx);
        ((struct o_10114750_v326 *)esi)->f_29b = (uint8_t)0u;
        edx = t6;
    }
E_101148e0:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x284, 0x478) + ((int32_t)((uint32_t)ebp)) * XI_BY(28, 36)) = loc_8;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-28) FDtXiErrorReportCtrl_AddLobbyOperationRecord(0u, (struct o_10114660_1 *)self, in_df, (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), edx, (uint32_t)(*out_esi), (uint32_t)(*out_ebp), (struct o_10114660_1 *)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXi_FDtXi_add_operation_record(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a17) FDtXi_FDtXi_add_operation_record(((a0) == 0x1011476fu ? 1u : (a0) == 0x10114787u ? 2u : (a0) == 0x1011478eu ? 3u : (a0) == 0x10114790u ? 4u : (a0) == 0x10114792u ? 5u : (a0) == 0x101147a2u ? 6u : (a0) == 0x101147a7u ? 7u : (a0) == 0x101147d3u ? 8u : (a0) == 0x101147dbu ? 9u : (a0) == 0x101147e1u ? 10u : (a0) == 0x101147e9u ? 11u : (a0) == 0x101147edu ? 12u : (a0) == 0x101147f7u ? 13u : (a0) == 0x10114801u ? 14u : (a0) == 0x10114805u ? 15u : (a0) == 0x1011480au ? 16u : (a0) == 0x1011480eu ? 17u : (a0) == 0x1011482bu ? 18u : (a0) == 0x10114837u ? 19u : (a0) == 0x1011483du ? 20u : (a0) == 0x10114852u ? 21u : (a0) == 0x1011486bu ? 22u : (a0) == 0x10114882u ? 23u : (a0) == 0x10114886u ? 24u : (a0) == 0x101148cdu ? 25u : (a0) == 0x101148e0u ? 26u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10114750_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct o_10002760_0 *)(uintptr_t)(a15), (struct o_10114750_16 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
