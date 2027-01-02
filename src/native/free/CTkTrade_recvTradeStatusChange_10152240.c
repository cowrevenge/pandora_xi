/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152240 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkTrade_recvTradeStatusChange_10152240.h"
#include "CTkTrade_AddSystemMessage_10151ad0.h"
#include "CTkTrade_ClearAllStatus_10151140.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "menu_holdtime_fn_10210fc0_10210fc0.h"

void CTkTrade_recvTradeStatusChange(uint32_t pnx_entry, struct o_10152240_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, struct o_10152240_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_10152240_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10152256;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10152240_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015225d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10152266;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10152272;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015227c;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10152281;
        case 7:
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10152289;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015228e;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015229d;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101522a0;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101522b1;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101522b6;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101522bd;
        case 14:
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101522c9;
        case 15:
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101522ce;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101522e0;
        case 17:
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101522fe;
        case 18:
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10152307;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10152316;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015232e;
        case 21:
            eax = (*out_eax);
            self = ((struct o_10152240_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015233f;
        case 22:
            eax = (*out_eax);
            self = ((struct o_10152240_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10152349;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015234e;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10152355;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10152364;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015236e;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10152375;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015237e;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015238a;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10152394;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10152399;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101523a0;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101523a7;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101523ae;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101523b7;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101523c3;
        case 37:
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101523cb;
        case 38:
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101523d0;
        case 39:
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101523da;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101523df;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101523ea;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101523f1;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101523f4;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101523fe;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10152403;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10152408;
        default:
            break;
    }
    if (((uint32_t)arg1 - 1u) > 8u)
    {
        goto L_101523a7;
    }
E_10152256:;
    switch ((uint32_t)arg1 - 1u)
    {
        case 0:
            goto L_1015225d;
        case 1:
            goto L_1015232e;
        case 8:
            goto L_1015233f;
        case 5:
            goto L_10152375;
        case 2:
            goto L_101523a7;
        case 3:
            ;
        case 4:
            ;
        case 6:
            ;
        case 7:
            goto L_101523ae;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1015225d:;
E_1015225d:;
    if (self->a_0[0].f_24_4 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->a_0[0].f_24_4;
    E_10152266:;
        *out_edx = in_edx;
        t10 = g_10664520;
        (XI_AT(-24) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)t10, (*out_eax), (*out_edx), (*out_esi), (struct o_10210fc0_1 *)(*out_esi), 0u, out_edx, &pnx_callee_esi));
        t11 = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
        t12 = (*out_edx);
        ecx = t11;
        edx = t12;
    }
E_10152272:;
    if (self->f_c0 == 0)
    {
        goto L_101522bd;
    }
    eax = self->f_c0;
E_1015227c:;
    if (eax == 1u)
    {
        goto L_101522bd;
    }
E_10152281:;
    if (arg2 == 0)
    {
        eax = arg2;
    }
    else
    {
    E_10152289:;
        if (arg2 != self->a_0[0].f_70_4)
        {
            eax = arg2;
        }
        else
        {
        E_1015228e:;
            *out_ebx = 0u;
            *out_eax = (uintptr_t)(&self->a_0[0].f_7c_4);
            *out_edx = edx;
            t13 = ((XI_AT(-32) CTkTrade_AddSystemMessage(0u, 0x1au, (struct o_1000d400_0 *)(&self->a_0[0].f_6c_4), (uintptr_t)(&self->a_0[0].f_7c_4), in_df, (*out_eax), (*out_ebp), (*out_edi), (*out_esi), (uint32_t)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
        E_1015229d:;
        }
    }
E_101522a0:;
    self->f_c0 = 5u;
    *out_eax = eax;
    *out_edx = edx;
    t15 = CTkTrade_ClearAllStatus((struct o_10151140_0 *)self);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_101522b1:;
    *out_ebx = 0u;
    (XI_AT(-20) CTkTrade_RequestExitTradeMode((*out_edx), out_edx));
E_101522b6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101522bd:;
E_101522bd:;
    if (arg2 == 0)
    {
        goto L_101523a7;
    }
E_101522c9:;
    if (arg2 != *(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0xf0)))
    {
        goto L_101522fe;
    }
E_101522ce:;
    *out_ebx = 0u;
    ((XI_AT(-32) CTkTrade_AddSystemMessage(0u, 0x1au, (struct o_1000d400_0 *)(&self->a_0[0].f_74_4), (uintptr_t)(&self->f_9c), in_df, (*out_eax), (*out_ebp), (*out_edi), (*out_esi), (uint32_t)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
E_101522e0:;
    self->f_9c = (uint8_t)0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0xf0)) = 0u;
    self->f_c4 = 0u;
    self->f_c0 = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x74, 0xe8)) = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101522fe:;
E_101522fe:;
    if (arg2 != self->a_0[0].f_70_4)
    {
        goto L_101523a7;
    }
E_10152307:;
    *out_ebx = 0u;
    ((XI_AT(-32) CTkTrade_AddSystemMessage(0u, 0x1au, (struct o_1000d400_0 *)(&self->a_0[0].f_6c_4), (uintptr_t)(&self->a_0[0].f_7c_4), in_df, (*out_eax), (*out_ebp), (*out_edi), (*out_esi), (uint32_t)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
E_10152316:;
    self->a_0[0].f_7c_1 = (uint8_t)0u;
    self->a_0[0].f_70_4 = 0u;
    self->f_c0 = 0u;
    self->a_0[0].f_6c_4 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1015232e:;
E_1015232e:;
    self->f_c4 = 4u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1015233f:;
E_1015233f:;
    if (self->f_c0 == 0)
    {
        ecx = (uintptr_t)self;
    }
    else
    {
        eax = self->f_c0;
    E_10152349:;
        if (eax == 1u)
        {
            ecx = (uintptr_t)self;
        }
        else
        {
        E_1015234e:;
            CTkTrade_ClearAllStatus((struct o_10151140_0 *)self);
            t7 = (uintptr_t)((struct o_10152240_1 *)(*out_ecx));
            ecx = t7;
        }
    }
E_10152355:;
    *out_ebx = in_ebx;
    *out_eax = (uintptr_t)(&self->a_0[0].f_6c_4);
    *out_edx = (uintptr_t)(&self->a_0[0].f_7c_4);
    t8 = ((XI_AT(-32) CTkTrade_AddSystemMessage(0u, 0x1eu, (struct o_1000d400_0 *)(&self->a_0[0].f_6c_4), (uintptr_t)(&self->a_0[0].f_7c_4), in_df, (*out_eax), (*out_ebp), (*out_edi), (*out_esi), (uint32_t)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10152364:;
    *out_ebx = in_ebx;
    (XI_AT(-20) CTkTrade_RequestExitTradeMode((*out_edx), out_edx));
E_1015236e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10152375:;
E_10152375:;
    if (self->a_0[0].f_24_4 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = self->a_0[0].f_24_4;
    E_1015237e:;
        *out_edx = in_edx;
        (XI_AT(-24) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)g_10664520, (*out_eax), (*out_edx), (*out_esi), (struct o_10210fc0_1 *)(*out_esi), 0u, out_edx, &pnx_callee_esi));
        t4 = (*out_edx);
        edx = t4;
    }
E_1015238a:;
    if (self->f_c0 == 0)
    {
        goto L_101523a7;
    }
    eax = self->f_c0;
E_10152394:;
    if (eax == 1u)
    {
        goto L_101523a7;
    }
L_10152399:;
E_10152399:;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-20) CTkTrade_RequestExitTradeMode((*out_edx), out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_101523a0:;
    CTkTrade_ClearAllStatus((struct o_10151140_0 *)self);
L_101523a7:;
E_101523a7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101523ae:;
E_101523ae:;
    if (self->a_0[0].f_24_4 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = self->a_0[0].f_24_4;
    E_101523b7:;
        *out_edx = in_edx;
        (XI_AT(-24) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)g_10664520, (*out_eax), (*out_edx), (*out_esi), (struct o_10210fc0_1 *)(*out_esi), 0u, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        edx = t2;
    }
E_101523c3:;
    if (arg2 != 0)
    {
    E_101523cb:;
        if (arg2 != self->a_0[0].f_70_4)
        {
            goto L_101523da;
        }
    E_101523d0:;
        eax = arg2;
        ecx = (uintptr_t)(&self->a_0[0].f_7c_4);
        edx = (uintptr_t)(&self->a_0[0].f_6c_4);
    L_101523ea:;
    E_101523ea:;
        *out_ebx = 0u;
        *out_edx = edx;
        ((XI_AT(-32) CTkTrade_AddSystemMessage(0u, 0x1au, 0, 0u, in_df, (*out_eax), (*out_ebp), (*out_edi), (*out_esi), (uint32_t)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t3 = (*out_edx);
        edx = t3;
    E_101523f1:;
    }
L_101523f4:;
E_101523f4:;
    if (self->f_c0 == 0)
    {
        eax = self->f_c0;
        goto L_10152403;
    }
    eax = self->f_c0;
E_101523fe:;
    if (eax != 1u)
    {
        goto L_10152399;
    }
L_10152403:;
E_10152403:;
    if (arg1 != 7u)
    {
        goto L_10152399;
    }
E_10152408:;
    self->a_0[0].f_20_4 = 0u;
    self->a_0[0].f_24_4 = 0u;
    self->a_0[0].f_6c_4 = 0u;
    self->a_0[0].f_70_4 = 0u;
    self->f_c0 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101523da:;
E_101523da:;
    if (arg2 != *(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0xf0)))
    {
        goto L_101523f4;
    }
E_101523df:;
    eax = (uintptr_t)(&self->f_9c);
    ecx = (uintptr_t)(&self->a_0[0].f_74_4);
    goto L_101523ea;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_recvTradeStatusChange(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) CTkTrade_recvTradeStatusChange(((a0) == 0x10152256u ? 1u : (a0) == 0x1015225du ? 2u : (a0) == 0x10152266u ? 3u : (a0) == 0x10152272u ? 4u : (a0) == 0x1015227cu ? 5u : (a0) == 0x10152281u ? 6u : (a0) == 0x10152289u ? 7u : (a0) == 0x1015228eu ? 8u : (a0) == 0x1015229du ? 9u : (a0) == 0x101522a0u ? 10u : (a0) == 0x101522b1u ? 11u : (a0) == 0x101522b6u ? 12u : (a0) == 0x101522bdu ? 13u : (a0) == 0x101522c9u ? 14u : (a0) == 0x101522ceu ? 15u : (a0) == 0x101522e0u ? 16u : (a0) == 0x101522feu ? 17u : (a0) == 0x10152307u ? 18u : (a0) == 0x10152316u ? 19u : (a0) == 0x1015232eu ? 20u : (a0) == 0x1015233fu ? 21u : (a0) == 0x10152349u ? 22u : (a0) == 0x1015234eu ? 23u : (a0) == 0x10152355u ? 24u : (a0) == 0x10152364u ? 25u : (a0) == 0x1015236eu ? 26u : (a0) == 0x10152375u ? 27u : (a0) == 0x1015237eu ? 28u : (a0) == 0x1015238au ? 29u : (a0) == 0x10152394u ? 30u : (a0) == 0x10152399u ? 31u : (a0) == 0x101523a0u ? 32u : (a0) == 0x101523a7u ? 33u : (a0) == 0x101523aeu ? 34u : (a0) == 0x101523b7u ? 35u : (a0) == 0x101523c3u ? 36u : (a0) == 0x101523cbu ? 37u : (a0) == 0x101523d0u ? 38u : (a0) == 0x101523dau ? 39u : (a0) == 0x101523dfu ? 40u : (a0) == 0x101523eau ? 41u : (a0) == 0x101523f1u ? 42u : (a0) == 0x101523f4u ? 43u : (a0) == 0x101523feu ? 44u : (a0) == 0x10152403u ? 45u : (a0) == 0x10152408u ? 46u : 0u), (struct o_10152240_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_10152240_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
