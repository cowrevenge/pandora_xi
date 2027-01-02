/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067160 */
#define XI_TYPED
#include "gcPMsgDebug_inner_step_b_shared_step_10067160.h"

uintptr_t gcPMsgDebug_inner_step_b_shared_step(uint32_t pnx_entry, struct o_10024a70_8 *arg2, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10024a70_8 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006716e;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006718a;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006719e;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100671a2;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100671aa;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100671b5;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100671c2;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100671cc;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100671d0;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100671d4;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100671de;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100671e4;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100671e8;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100671ec;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100671f7;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100671fb;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100671ff;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10067213;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10067221;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10067229;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006723c;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10067244;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006724f;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10067257;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10067261;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100672a0;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100672a6;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100672b4;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100672bb;
        case 30:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10024a70_8 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100672c9;
        default:
            break;
    }
    eax = arg_0x4;
    ebp = 0xffffffffu;
L_1006716e:;
E_1006716e:;
    arg_0x4 = 0u;
    edx = (uintptr_t)arg2;
    loc_8 = 0x186a0u;
    loc_4 = 0xffffffffu;
L_1006718a:;
E_1006718a:;
    if ((uint8_t)(*((uint32_t *)edx)) != g_1047bf4c.f_0_4)
    {
        ecx = *((uint32_t *)edx);
        edi = (uint8_t)(*((uint32_t *)edx));
    }
    else
    {
        ecx = *((uint32_t *)edx);
        edi = (uint8_t)(*((uint32_t *)edx));
    E_1006719e:;
        arg_0x4 = (uint32_t)arg_0x4 + 1u;
    }
E_100671a2:;
    if (edi != g_1047bf44.f_0_4)
    {
        goto L_100671b5;
    }
E_100671aa:;
    t1 = (uint32_t)arg_0x4 - 1u;
    t2 = arg_0x4;
    arg_0x4 = t1;
    if (t2 == 1u)
    {
        goto L_100671fb;
    }
L_100671b5:;
E_100671b5:;
    if (((ecx >> 0x13u) & 1u) != 1u)
    {
        esi = (ecx >> 0x13u) & 1u;
    }
    else
    {
        esi = (ecx >> 0x13u) & 1u;
    E_100671c2:;
        if (((int16_t)((struct o_1004e8d0_v10344 *)edx)->f_4) >= ((int32_t)loc_4))
        {
            ebx = (uint32_t)((int16_t)((struct o_1004e8d0_v10344 *)edx)->f_4);
        E_100671cc:;
            loc_4 = ebx;
        }
    }
E_100671d0:;
    if (esi == 0)
    {
    E_100671d4:;
        if (((int16_t)((struct o_1004e8d0_v10344 *)edx)->f_4) > ((int32_t)loc_4))
        {
            esi = (uint32_t)((int16_t)((struct o_1004e8d0_v10344 *)edx)->f_4);
        E_100671de:;
            if (((int32_t)esi) < ((int32_t)loc_8))
            {
            E_100671e4:;
                loc_8 = esi;
            }
        }
    }
E_100671e8:;
    if (edi == 0)
    {
    E_100671f7:;
        edx = 0u;
    }
    else
    {
    E_100671ec:;
        edx = (uint32_t)edx + (((ecx >> 8u) & 0x1fu) * 4u);
    }
    goto L_1006718a;
L_100671fb:;
E_100671fb:;
    ebx = (uintptr_t)arg2;
L_100671ff:;
E_100671ff:;
    if ((uint8_t)((struct o_10067160_v241 *)ebx)->f_0 != g_1047bf4c.f_0_4)
    {
        ecx = ((struct o_10067160_v241 *)ebx)->f_0;
        edx = (uint8_t)((struct o_10067160_v241 *)ebx)->f_0;
        goto L_1006723c;
    }
    ecx = ((struct o_10067160_v241 *)ebx)->f_0;
    edx = (uint8_t)((struct o_10067160_v241 *)ebx)->f_0;
E_10067213:;
    t3 = (uint32_t)arg_0x4 + 1u;
    t4 = arg_0x4;
    arg_0x4 = t3;
    if (((int32_t)((uint32_t)t4 + 1u)) < 2)
    {
        goto L_1006723c;
    }
    esi = t3;
E_10067221:;
    if ((ecx & 0x80000u) != 0u)
    {
        goto L_1006723c;
    }
E_10067229:;
    *out_ebp = ebp;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t5 = ((struct o_10024a70_8 *)(XI_AT(-36) gcPMsgDebug_inner_step_b_shared_step(0u, (struct o_10024a70_8 *)((struct o_10067160_v241 *)ebx), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    arg_0x4 = (uint32_t)esi - 1u;
    eax = (uintptr_t)t5;
    goto L_100671ff;
L_1006723c:;
E_1006723c:;
    if (edx != g_1047bf44.f_0_4)
    {
        goto L_1006724f;
    }
E_10067244:;
    t6 = (uint32_t)arg_0x4 - 1u;
    t7 = arg_0x4;
    arg_0x4 = t6;
    if (t7 == 1u)
    {
        goto L_100672bb;
    }
L_1006724f:;
E_1006724f:;
    if ((ecx & 0x80000u) == 0u)
    {
    E_10067257:;
        if ((uint32_t)((int16_t)((struct o_1004e8d0_v10344 *)ebx)->f_4) == loc_8)
        {
        E_10067261:;
            t11 = ((ecx >> 8u) & 0x1fu) << 2u;
            esi = (uintptr_t)((struct o_10067160_v282 *)ebx);
            edi = (uintptr_t)((struct o_10067160_v283 *)eax);
            ecx = t11 >> 2u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = t11 & 3u;
            while (ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            t12 = (ecx & 0xffff0000u) | ((struct o_10067160_v282 *)ebx)->f_4;
            ((struct o_10067160_v283 *)eax)->f_4 = (uint16_t)((uint16_t)(t12 - (uint32_t)ebp));
            t13 = ((struct o_10067160_v282 *)ebx)->f_0 | 0x80000u;
            t14 = ((struct o_10067160_v282 *)ebx)->f_0;
            ((struct o_10067160_v282 *)ebx)->f_0 = t13;
            eax = (uintptr_t)(((unsigned char *)((struct o_10067160_v283 *)eax) + ((int32_t)((t14 >> 8u) & 0x1fu)) * 4));
            ebp = (uint32_t)((int16_t)t12);
        }
    }
E_100672a0:;
    if (((uint8_t)(*((uint32_t *)ebx))) == 0u)
    {
    E_100672b4:;
        ebx = 0u;
    }
    else
    {
        ecx = *((uint32_t *)ebx);
    E_100672a6:;
        ebx = (uint32_t)ebx + (((ecx >> 8u) & 0x1fu) * 4u);
    }
    goto L_100671ff;
L_100672bb:;
E_100672bb:;
    if (loc_8 != 0x186a0u)
    {
        goto L_1006716e;
    }
E_100672c9:;
    t8 = (((*((uint32_t *)ebx)) >> 8u) & 0x1fu) << 2u;
    esi = (uintptr_t)((uint32_t *)ebx);
    edi = (uintptr_t)((struct o_10023290_v5 *)eax);
    ecx = t8 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t8 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t9 = (*((uint32_t *)ebx)) | 0x80000u;
    t10 = *((uint32_t *)ebx);
    *((uint32_t *)ebx) = t9;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)(&((struct o_10023290_v5 *)eax)->a_0[(int32_t)((t10 >> 8u) & 0x1fu)]);
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDebug_inner_step_b_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) gcPMsgDebug_inner_step_b_shared_step(((a0) == 0x1006716eu ? 1u : (a0) == 0x1006718au ? 2u : (a0) == 0x1006719eu ? 3u : (a0) == 0x100671a2u ? 4u : (a0) == 0x100671aau ? 5u : (a0) == 0x100671b5u ? 6u : (a0) == 0x100671c2u ? 7u : (a0) == 0x100671ccu ? 8u : (a0) == 0x100671d0u ? 9u : (a0) == 0x100671d4u ? 10u : (a0) == 0x100671deu ? 11u : (a0) == 0x100671e4u ? 12u : (a0) == 0x100671e8u ? 13u : (a0) == 0x100671ecu ? 14u : (a0) == 0x100671f7u ? 15u : (a0) == 0x100671fbu ? 16u : (a0) == 0x100671ffu ? 17u : (a0) == 0x10067213u ? 18u : (a0) == 0x10067221u ? 19u : (a0) == 0x10067229u ? 20u : (a0) == 0x1006723cu ? 21u : (a0) == 0x10067244u ? 22u : (a0) == 0x1006724fu ? 23u : (a0) == 0x10067257u ? 24u : (a0) == 0x10067261u ? 25u : (a0) == 0x100672a0u ? 26u : (a0) == 0x100672a6u ? 27u : (a0) == 0x100672b4u ? 28u : (a0) == 0x100672bbu ? 29u : (a0) == 0x100672c9u ? 30u : 0u), (struct o_10024a70_8 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
