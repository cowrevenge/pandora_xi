/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e5838 */
#define XI_TYPED
#include "CD3DXCodecYUV_Fetch_102e5838.h"
#include "CD3DXCodecYUV_Commit_102e55b1.h"

uint32_t CD3DXCodecYUV_Fetch(uint32_t pnx_entry, struct o_102e5838_1 *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102e5838_1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d17;
    double d19;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    double loc_10_f;
    double loc_8_f;
    double loc_c_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    struct o_10023bd0_v525 *t15;
    uint32_t t16;
    uint32_t t18;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    struct o_10001520_v178 *t4;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_10023290_v4 *t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    double x3;
    double x4;
    double x5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_14.f_0;
            goto E_102e584a;
        case 2:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5854;
        case 3:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5864;
        case 4:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e586c;
        case 5:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5874;
        case 6:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5880;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5887;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e588f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e58b7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e58ef;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5906;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x5 = xi_st(pnx_st, pnx_top, 0);
            x4 = xi_st(pnx_st, pnx_top, 1);
            x3 = xi_st(pnx_st, pnx_top, 2);
            x2 = xi_st(pnx_st, pnx_top, 3);
            x1 = xi_st(pnx_st, pnx_top, 4);
            x0 = xi_st(pnx_st, pnx_top, 5);
            (*pnx_top) = ((*pnx_top) + 6u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e59de;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x5 = xi_st(pnx_st, pnx_top, 0);
            x4 = xi_st(pnx_st, pnx_top, 1);
            x3 = xi_st(pnx_st, pnx_top, 2);
            x2 = xi_st(pnx_st, pnx_top, 3);
            x1 = xi_st(pnx_st, pnx_top, 4);
            x0 = xi_st(pnx_st, pnx_top, 5);
            (*pnx_top) = ((*pnx_top) + 6u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e59e4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x5 = xi_st(pnx_st, pnx_top, 0);
            x4 = xi_st(pnx_st, pnx_top, 1);
            x3 = xi_st(pnx_st, pnx_top, 2);
            x2 = xi_st(pnx_st, pnx_top, 3);
            x1 = xi_st(pnx_st, pnx_top, 4);
            x0 = xi_st(pnx_st, pnx_top, 5);
            (*pnx_top) = ((*pnx_top) + 6u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e59ed;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x5 = xi_st(pnx_st, pnx_top, 0);
            x4 = xi_st(pnx_st, pnx_top, 1);
            x3 = xi_st(pnx_st, pnx_top, 2);
            x2 = xi_st(pnx_st, pnx_top, 3);
            x1 = xi_st(pnx_st, pnx_top, 4);
            x0 = xi_st(pnx_st, pnx_top, 5);
            (*pnx_top) = ((*pnx_top) + 6u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e59f1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e59ff;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5a03;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5a0f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5a13;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x5 = xi_st(pnx_st, pnx_top, 0);
            x4 = xi_st(pnx_st, pnx_top, 1);
            x3 = xi_st(pnx_st, pnx_top, 2);
            x2 = xi_st(pnx_st, pnx_top, 3);
            x1 = xi_st(pnx_st, pnx_top, 4);
            x0 = xi_st(pnx_st, pnx_top, 5);
            (*pnx_top) = ((*pnx_top) + 6u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5a16;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5a25;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5a29;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5a35;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5a39;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x5 = xi_st(pnx_st, pnx_top, 0);
            x4 = xi_st(pnx_st, pnx_top, 1);
            x3 = xi_st(pnx_st, pnx_top, 2);
            x2 = xi_st(pnx_st, pnx_top, 3);
            x1 = xi_st(pnx_st, pnx_top, 4);
            x0 = xi_st(pnx_st, pnx_top, 5);
            (*pnx_top) = ((*pnx_top) + 6u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5a3c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5a7c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5a82;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5a8b;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5a8f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5a9e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5aa2;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5aae;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5ab2;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5ab5;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5ac4;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5ac8;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5ad4;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5ad8;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5adb;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5afa;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5b00;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5b02;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v4 *)(*out_edx));
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_14.f_0;
            goto E_102e5b04;
        default:
            break;
    }
    t1 = self->f_1090;
    if (t1 != 0u)
    {
    E_102e5854:;
        if ((uint32_t)arg_0x4 < (uint32_t)self->f_1074)
        {
            ebx = arg_0x8;
            edi = arg_0x4;
            goto L_102e5880;
        }
        ebx = arg_0x8;
        edi = arg_0x4;
    E_102e5864:;
        if ((uint32_t)edi >= self->f_107c)
        {
            goto L_102e5880;
        }
    E_102e586c:;
        if ((uint32_t)ebx < (uint32_t)self->f_1080)
        {
            goto L_102e5880;
        }
    E_102e5874:;
        if ((uint32_t)ebx < self->f_1084)
        {
            goto L_102e5b00;
        }
    L_102e5880:;
    E_102e5880:;
        *out_eax = in_eax;
        t2 = CD3DXCodecYUV_Commit((struct o_102e55b1_0 *)self, pnx_st, pnx_top, pnx_fcw);
        eax = t2;
    E_102e5887:;
        if (((int32_t)eax) < 0)
        {
            goto L_102e5b02;
        }
    E_102e588f:;
        t3 = arg_0xc;
        self->f_107c = (uint32_t)((uint32_t)edi + 1u);
        self->f_1074 = edi;
        self->f_1080 = ebx;
        self->f_1084 = (uint32_t)((uint32_t)ebx + 1u);
        if (t3 != 0u)
        {
        E_102e58b7:;
            t4 = (struct o_10001520_v178 *)XI_NARROW((((uint32_t)self->f_18 + (self->f_1070 * 2u)) + (self->f_1050 * (uint32_t)edi)) + (self->f_1054 * (uint32_t)ebx));
            t5 = self->f_1070;
            t6 = self->f_1050;
            t7 = self->f_1054;
            t8 = self->f_106c;
            t9 = self->f_1078;
            arg_0x4 = (uintptr_t)t4;
            arg_0xc = t5;
            if (t5 < t9)
            {
                ecx = (t6 * (uint32_t)edi) + (t7 * (uint32_t)ebx);
                edx = (uintptr_t)t8;
                ebx = (uintptr_t)t4;
            E_102e58ef:;
                x2 = (double)g_1032a1ac;
                x1 = (double)g_1032961c;
                x0 = (double)g_103295d8;
            L_102e5906:;
            E_102e5906:;
                t10 = (uint8_t)(((self->f_1094 & 0x1fu) != 0u) ? (*((uint16_t *)ebx)) >> (self->f_1094 & 0x1fu) : *((uint16_t *)ebx));
                t11 = *((uint16_t *)ebx);
                t12 = self->f_1098;
                t13 = self->f_1094;
                arg_0x8 = t10;
                t14 = (uint8_t)(((t12 & 0x1fu) != 0u) ? (t11 >> (t12 & 0x1fu)) : t11);
                t15 = ((struct o_10023bd0_v525 *)arg_0x4);
                t16 = (uint32_t)arg_0x8;
                arg_0x8 = t14;
                d17 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t16)) - x2));
                t18 = t15->f_2;
                d19 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) - ((double)g_1032ae60));
                arg_0x8 = t18;
                t20 = (uint8_t)(((t13 & 0x1fu) != 0u) ? ((uint16_t)t18) >> (t13 & 0x1fu) : (uint16_t)t18);
                t21 = self->f_1098;
                arg_0x4 = t20;
                t22 = (uint8_t)(((t21 & 0x1fu) != 0u) ? ((uint16_t)((uint32_t)arg_0x8)) >> (t21 & 0x1fu) : (uint16_t)((uint32_t)arg_0x8));
                d23 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) - x2);
                arg_0x4 = t22;
                d24 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) - ((double)g_1032ae60));
                arg_0x8 = xi_as_u32((float)((float)d24));
                d25 = xi_fr(pnx_fcw, d17 * ((double)g_10346228));
                d26 = xi_fr(pnx_fcw, d24 * ((double)g_1034622c));
                arg_0x4 = xi_as_u32((float)((float)d25));
                ((struct o_10026ef0_0 *)edx)->f_0 = (float)((float)xi_fr(pnx_fcw, d25 + d26));
                d27 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d19)) * ((double)g_10346224)));
                d28 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)g_10346220)));
                d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - d27) - xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)g_10346220)));
                d30 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)g_10346220));
                arg_0x8 = xi_as_u32((float)((float)d29));
                pnx_st[(*pnx_top) & 7u] = d29;
                ((struct o_10026ef0_0 *)edx)->f_4 = (float)((float)d29);
                d31 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d19)) * ((double)g_1034621c)));
                d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d19)) * ((double)g_1034621c)) + ((double)xi_as_f32((uint32_t)arg_0x4)));
                arg_0x4 = xi_as_u32((float)((float)d32));
                ((struct o_10026ef0_0 *)edx)->f_8 = (float)((float)d32);
                ((struct o_10026ef0_0 *)edx)->f_c = (float)((float)1.0);
                d33 = xi_fr(pnx_fcw, d25 + d26);
                if (!(d33 < x0))
                {
                    eax = (t22 & 0xffff0000u) | ((uint16_t)xi_fsw(d33, x0, (*pnx_top), 6u, in_fswx));
                    ecx = (((uint32_t)ecx | t13) & 0xffff0000u) | t21;
                    ebx = (uintptr_t)t15;
                    loc_c_f = d27;
                    loc_8_f = d31;
                    loc_10_f = d28;
                    x5 = d33;
                    x4 = d26;
                    x3 = d23;
                E_102e59e4:;
                    if (((xi_fsw(x5, x1, (*pnx_top), 6u, in_fswx) >> 8u) & 0x41u) != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x5, x1, (*pnx_top), 6u, in_fswx));
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x5, x1, (*pnx_top), 6u, in_fswx));
                    E_102e59ed:;
                        x5 = 1.0;
                    }
                }
                else
                {
                    eax = (t22 & 0xffff0000u) | ((uint16_t)xi_fsw(d33, x0, (*pnx_top), 6u, in_fswx));
                    ecx = (((uint32_t)ecx | t13) & 0xffff0000u) | t21;
                    ebx = (uintptr_t)t15;
                    loc_c_f = d27;
                    loc_8_f = d31;
                    loc_10_f = d28;
                    x5 = d33;
                    x4 = d26;
                    x3 = d23;
                E_102e59de:;
                    x5 = 0.0;
                }
            E_102e59f1:;
                ((struct o_10005a40_v6653 *)edx)->f_0 = (float)((float)x5);
                d34 = (double)xi_as_f32((uint32_t)arg_0x8);
                if (!(d34 < x0))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d34, x0, (*pnx_top), 5u, in_fswx));
                E_102e5a03:;
                    d35 = (double)xi_as_f32((uint32_t)arg_0x8);
                    if (((xi_fsw(d35, x1, (*pnx_top), 5u, in_fswx) >> 8u) & 0x41u) != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d35, x1, (*pnx_top), 5u, in_fswx));
                    E_102e5a13:;
                        x5 = (double)xi_as_f32((uint32_t)arg_0x8);
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d35, x1, (*pnx_top), 5u, in_fswx));
                    E_102e5a0f:;
                        x5 = 1.0;
                    }
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d34, x0, (*pnx_top), 5u, in_fswx));
                E_102e59ff:;
                    x5 = 0.0;
                }
            E_102e5a16:;
                ((struct o_10020ba0_v534 *)edx)->f_4 = (float)((float)x5);
                d36 = (double)xi_as_f32((uint32_t)arg_0x4);
                if (!(d36 < x0))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, x0, (*pnx_top), 5u, in_fswx));
                E_102e5a29:;
                    d37 = (double)xi_as_f32((uint32_t)arg_0x4);
                    if (((xi_fsw(d37, x1, (*pnx_top), 5u, in_fswx) >> 8u) & 0x41u) != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d37, x1, (*pnx_top), 5u, in_fswx));
                    E_102e5a39:;
                        x5 = (double)xi_as_f32((uint32_t)arg_0x4);
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d37, x1, (*pnx_top), 5u, in_fswx));
                    E_102e5a35:;
                        x5 = 1.0;
                    }
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, x0, (*pnx_top), 5u, in_fswx));
                E_102e5a25:;
                    x5 = 0.0;
                }
            E_102e5a3c:;
                ((struct o_102e5838_v327 *)edx)->f_8 = (float)((float)x5);
                d38 = xi_fr(pnx_fcw, x3 * ((double)g_10346228));
                arg_0x4 = xi_as_u32((float)((float)d38));
                ((struct o_102e5838_v327 *)edx)->f_10 = (float)((float)xi_fr(pnx_fcw, d38 + x4));
                d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - loc_c_f) - loc_10_f);
                arg_0x8 = xi_as_u32((float)((float)d39));
                ((struct o_102e5838_v327 *)edx)->f_14 = (float)((float)d39);
                d40 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) + loc_8_f);
                arg_0x4 = xi_as_u32((float)((float)d40));
                ((struct o_102e5838_v327 *)edx)->f_18 = (float)((float)d40);
                ((struct o_102e5838_v327 *)edx)->f_1c = (float)((float)1.0);
                d41 = xi_fr(pnx_fcw, d38 + x4);
                if (!(d41 < x0))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d41, x0, (*pnx_top), 4u, in_fswx));
                    x3 = d41;
                E_102e5a82:;
                    if (((xi_fsw(x3, x1, (*pnx_top), 4u, in_fswx) >> 8u) & 0x41u) != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x3, x1, (*pnx_top), 4u, in_fswx));
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x3, x1, (*pnx_top), 4u, in_fswx));
                    E_102e5a8b:;
                        x3 = 1.0;
                    }
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d41, x0, (*pnx_top), 4u, in_fswx));
                    x3 = d41;
                E_102e5a7c:;
                    x3 = 0.0;
                }
            E_102e5a8f:;
                ((struct o_1004e8d0_v13765 *)edx)->f_10 = (float)((float)x3);
                d42 = (double)xi_as_f32((uint32_t)arg_0x8);
                if (!(d42 < x0))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d42, x0, (*pnx_top), 3u, in_fswx));
                E_102e5aa2:;
                    d43 = (double)xi_as_f32((uint32_t)arg_0x8);
                    if (((xi_fsw(d43, x1, (*pnx_top), 3u, in_fswx) >> 8u) & 0x41u) != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d43, x1, (*pnx_top), 3u, in_fswx));
                    E_102e5ab2:;
                        x3 = (double)xi_as_f32((uint32_t)arg_0x8);
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d43, x1, (*pnx_top), 3u, in_fswx));
                    E_102e5aae:;
                        x3 = 1.0;
                    }
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d42, x0, (*pnx_top), 3u, in_fswx));
                E_102e5a9e:;
                    x3 = 0.0;
                }
            E_102e5ab5:;
                ((struct o_100496f0_v3767 *)edx)->f_14 = (float)((float)x3);
                d44 = (double)xi_as_f32((uint32_t)arg_0x4);
                if (!(d44 < x0))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d44, x0, (*pnx_top), 3u, in_fswx));
                E_102e5ac8:;
                    d45 = (double)xi_as_f32((uint32_t)arg_0x4);
                    if (((xi_fsw(d45, x1, (*pnx_top), 3u, in_fswx) >> 8u) & 0x41u) != 0u)
                    {
                    E_102e5ad8:;
                        x3 = (double)xi_as_f32((uint32_t)arg_0x4);
                    }
                    else
                    {
                    E_102e5ad4:;
                        x3 = 1.0;
                    }
                }
                else
                {
                E_102e5ac4:;
                    x3 = 0.0;
                }
            E_102e5adb:;
                t46 = arg_0xc;
                arg_0xc = t46 + 2u;
                ((struct o_102e5838_v365 *)edx)->f_18 = (float)((float)x3);
                t47 = arg_0xc;
                t48 = self->f_1078;
                arg_0x4 = (uint32_t)ebx + 4u;
                if (t47 < t48)
                {
                    edx = (uintptr_t)((((struct o_102e5838_v365 *)edx) + (1)));
                    ebx = (uint32_t)ebx + 4u;
                    goto L_102e5906;
                }
            E_102e5afa:;
            }
        }
    L_102e5b00:;
    E_102e5b00:;
        eax = 0u;
    L_102e5b02:;
    E_102e5b02:;
    }
    else
    {
    E_102e584a:;
        eax = 0x8007000eu;
    }
E_102e5b04:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodecYUV_Fetch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a10) CD3DXCodecYUV_Fetch(((a0) == 0x102e584au ? 1u : (a0) == 0x102e5854u ? 2u : (a0) == 0x102e5864u ? 3u : (a0) == 0x102e586cu ? 4u : (a0) == 0x102e5874u ? 5u : (a0) == 0x102e5880u ? 6u : (a0) == 0x102e5887u ? 7u : (a0) == 0x102e588fu ? 8u : (a0) == 0x102e58b7u ? 9u : (a0) == 0x102e58efu ? 10u : (a0) == 0x102e5906u ? 11u : (a0) == 0x102e59deu ? 12u : (a0) == 0x102e59e4u ? 13u : (a0) == 0x102e59edu ? 14u : (a0) == 0x102e59f1u ? 15u : (a0) == 0x102e59ffu ? 16u : (a0) == 0x102e5a03u ? 17u : (a0) == 0x102e5a0fu ? 18u : (a0) == 0x102e5a13u ? 19u : (a0) == 0x102e5a16u ? 20u : (a0) == 0x102e5a25u ? 21u : (a0) == 0x102e5a29u ? 22u : (a0) == 0x102e5a35u ? 23u : (a0) == 0x102e5a39u ? 24u : (a0) == 0x102e5a3cu ? 25u : (a0) == 0x102e5a7cu ? 26u : (a0) == 0x102e5a82u ? 27u : (a0) == 0x102e5a8bu ? 28u : (a0) == 0x102e5a8fu ? 29u : (a0) == 0x102e5a9eu ? 30u : (a0) == 0x102e5aa2u ? 31u : (a0) == 0x102e5aaeu ? 32u : (a0) == 0x102e5ab2u ? 33u : (a0) == 0x102e5ab5u ? 34u : (a0) == 0x102e5ac4u ? 35u : (a0) == 0x102e5ac8u ? 36u : (a0) == 0x102e5ad4u ? 37u : (a0) == 0x102e5ad8u ? 38u : (a0) == 0x102e5adbu ? 39u : (a0) == 0x102e5afau ? 40u : (a0) == 0x102e5b00u ? 41u : (a0) == 0x102e5b02u ? 42u : (a0) == 0x102e5b04u ? 43u : 0u), (struct o_102e5838_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_102e5838_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
