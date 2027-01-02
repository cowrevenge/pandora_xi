/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4ca0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "recv_0x08C_merit_100e4ca0.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "ntGameTimeGet_101039e0.h"

uintptr_t recv_0x08C_merit(uint32_t pnx_entry, struct o_100e4ca0_1 *arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, struct o_100e4ca0_9 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_XiDateTime **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100e4ca0_14 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct x_XiDateTime *l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_100e4ca0_14 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_100e4ca0_14 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4cb4;
        case 2:
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4ccc;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4ccd;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4ceb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4cf3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4cfa;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4d03;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4d21;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4d24;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4d2d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4d48;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4d50;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4d70;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4d7c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4d80;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4d87;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4d8c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4daa;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4dad;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4db2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4dcb;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4dd8;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4de8;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4dff;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4e0a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4e16;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4e39;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4e43;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4e49;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4e50;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4e5d;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4e6d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4e72;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4e84;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4e97;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4eb4;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4eb8;
        case 38:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4ecf;
        case 39:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4ed9;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4ede;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4eee;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4ef8;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4f01;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4f14;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_1c.f_0;
            goto E_100e4f16;
        default:
            break;
    }
    if (arg_0x4 == 0)
    {
        eax = 0u;
        edx = in_edx;
        goto L_100e4f14;
    }
    ebx = arg_0x4;
E_100e4cb4:;
    arg_0x4 = 0u;
    t1 = arg3->f_4;
    if (((uint16_t)t1) == 0u)
    {
        eax = 0u;
        edx = in_edx;
        goto L_100e4f14;
    }
E_100e4ccc:;
    eax = 0u;
    edx = in_edx;
    ebp = 0u;
    loc_c = 0u;
L_100e4ccd:;
E_100e4ccd:;
    t2 = (uintptr_t)(&arg3->a_8[(uint16_t)eax]);
    if (!(((struct o_100e4ca0_v312 *)t2)->f_0_2 & 1u))
    {
        eax = ((uint32_t)t2 & 0xffff0000u) | ((struct o_100e4ca0_v312 *)t2)->f_0_2;
        ecx = ((struct o_100e4ca0_v315 *)ebx)->f_2d000;
        loc_10 = t2;
        goto L_100e4d7c;
    }
    eax = ((uint32_t)t2 & 0xffff0000u) | ((struct o_100e4ca0_v312 *)t2)->f_0_2;
    ecx = ((struct o_100e4ca0_v315 *)ebx)->f_2d000;
E_100e4ceb:;
    if (ecx == 0)
    {
        goto L_100e4eb8;
    }
E_100e4cf3:;
    edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_100e4ca0_v315 *)ebx)->f_2cffe;
L_100e4cfa:;
E_100e4cfa:;
    if (((uint16_t)ebp) >= ((uint16_t)edx))
    {
        goto L_100e4eb8;
    }
E_100e4d03:;
    if ((((struct o_100e4ca0_v325 *)ecx)->a_0[(uint16_t)ebp].f_0_2 & 0xfffeu) >= ((uint32_t)eax & 0xfffeu))
    {
        goto L_100e4d24;
    }
E_100e4d21:;
    ebp = ebp + 1u;
    goto L_100e4cfa;
L_100e4d24:;
E_100e4d24:;
    if (((uint16_t)ebp) >= ((uint16_t)edx))
    {
        goto L_100e4eb8;
    }
E_100e4d2d:;
    if (((((struct o_100e4ca0_v325 *)ecx)->a_0[(uint16_t)ebp].f_0_2 ^ (uint32_t)eax) & 0xfffeu) != 0u)
    {
        goto L_100e4eb8;
    }
E_100e4d48:;
    if (((uint16_t)(ebp + 1u)) >= ((uint16_t)edx))
    {
        goto L_100e4d70;
    }
    eax = ebp + 1u;
L_100e4d50:;
E_100e4d50:;
    t3 = ((struct o_100e4ca0_v442 *)((struct o_100e4ca0_v315 *)ebx)->f_2d000)->a_0[(uint16_t)eax].f_0;
    *(uint32_t *)((unsigned char *)(((struct o_100e4ca0_v315 *)ebx)->f_2d000) - 4 + ((uint16_t)eax) * XI_BY(4, 8)) = (uint32_t)t3;
    if (((uint16_t)((uint32_t)eax + 1u)) < ((struct o_100e4ca0_v315 *)ebx)->f_2cffe)
    {
        eax = (uint32_t)eax + 1u;
        goto L_100e4d50;
    }
    edx = t3;
L_100e4d70:;
E_100e4d70:;
    t4 = ((struct o_100e4ca0_v315 *)ebx)->f_2cffe;
    ((struct o_100e4ca0_v315 *)ebx)->f_2cffe = (uint16_t)((uint16_t)(t4 - 1u));
L_100e4eb4:;
E_100e4eb4:;
    t19 = arg_0x4;
    arg_0x4 = (uint32_t)t19 + 1u;
L_100e4eb8:;
E_100e4eb8:;
    if (((uint16_t)(loc_c + 1u)) < arg3->f_4)
    {
        eax = loc_c + 1u;
        loc_c = loc_c + 1u;
        goto L_100e4ccd;
    }
    eax = loc_c + 1u;
E_100e4ecf:;
    t20 = (uint16_t)arg_0x4;
    if (((uint16_t)t20) == 0u)
    {
        goto L_100e4f14;
    }
E_100e4ed9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = ((XI_AT(-32) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t22 = (uint32_t)(*out_edx);
    eax = t21;
    edx = t22;
E_100e4ede:;
    ((struct o_100e4ca0_v363 *)ebx)->f_2d004 = eax;
    if (((struct o_100e4ca0_v363 *)ebx)->f_2d008 == 0)
    {
        eax = ((struct o_100e4ca0_v363 *)ebx)->f_2d008;
        goto L_100e4f14;
    }
    eax = ((struct o_100e4ca0_v363 *)ebx)->f_2d008;
E_100e4eee:;
    t23 = ((struct o_100e4ca0_v368 *)ebx)->f_2d00c;
    *out_eax = eax;
    *out_edx = edx;
    t24 = XI_CALL_AT(-28, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100e4ca0_v368 *)ebx), (uintptr_t)t23);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_100e4ef8:;
    if (((uint8_t)eax) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        goto L_100e4f16;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
E_100e4f01:;
    ((struct o_100e4ca0_v381 *)ebx)->f_2d008 = 0u;
    ((struct o_100e4ca0_v381 *)ebx)->f_2d00c = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_100e4d7c:;
E_100e4d7c:;
    if (ecx == 0)
    {
        goto L_100e4dd8;
    }
E_100e4d80:;
    edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_100e4ca0_v315 *)ebx)->f_2cffe;
L_100e4d87:;
E_100e4d87:;
    if (((uint16_t)ebp) >= ((uint16_t)edx))
    {
        goto L_100e4dd8;
    }
E_100e4d8c:;
    if ((((struct o_100e4ca0_v325 *)ecx)->a_0[(uint16_t)ebp].f_0_2 & 0xfffeu) >= ((uint32_t)eax & 0xfffeu))
    {
        goto L_100e4dad;
    }
E_100e4daa:;
    ebp = ebp + 1u;
    goto L_100e4d87;
L_100e4dad:;
E_100e4dad:;
    if (((uint16_t)ebp) >= ((uint16_t)edx))
    {
        goto L_100e4dd8;
    }
E_100e4db2:;
    if (((((struct o_100e4ca0_v325 *)ecx)->a_0[(uint16_t)ebp].f_0_2 ^ (uint32_t)eax) & 0xfffeu) != 0u)
    {
        edx = (((struct o_100e4ca0_v325 *)ecx)->a_0[(uint16_t)ebp].f_0_2 & 0xffff0000u) | ((uint16_t)(((struct o_100e4ca0_v325 *)ecx)->a_0[(uint16_t)ebp].f_0_2 ^ (uint32_t)eax));
        ecx = (uintptr_t)(&((struct o_100e4ca0_v325 *)ecx)->a_0[(uint16_t)ebp]);
        goto L_100e4dd8;
    }
    ecx = (uintptr_t)(&((struct o_100e4ca0_v325 *)ecx)->a_0[(uint16_t)ebp]);
E_100e4dcb:;
    t5 = *((uintptr_t *)loc_10);
    ((struct o_100e4ca0_v413 *)ecx)->f_0 = t5;
    edx = t5;
    goto L_100e4eb4;
L_100e4dd8:;
E_100e4dd8:;
    t6 = ((struct o_100e4ca0_v315 *)ebx)->f_2cffe;
    if (((uint16_t)t6) >= ((struct o_100e4ca0_v315 *)ebx)->f_2cffc)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100e4ca0_v315 *)ebx)->f_2cffc;
    E_100e4de8:;
        t7 = ((uint32_t)((uint16_t)((uint32_t)eax + 0x10u))) << 2u;
        *out_eax = t7;
        {
            l_20.f_0 = in_edi;
            l_1c.f_0 = in_esi;
            t8 = ((struct o_100e4ca0_14 *)(XI_AT(-40) fn_10312fd6(t7, out_ecx)));
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
        esi = (uint32_t)eax + 0x10u;
        loc_8 = (uint32_t)eax + 0x10u;
        eax = (uintptr_t)t8;
    E_100e4dff:;
        if (((struct o_100e4ca0_14 *)eax) != 0)
        {
            loc_4 = (uintptr_t)((struct o_100e4ca0_14 *)eax);
        E_100e4e0a:;
            if (((struct o_100e4ca0_v315 *)ebx)->f_2cffc != 0u)
            {
                ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_100e4ca0_v315 *)ebx)->f_2cffc;
            E_100e4e16:;
                t11 = ((uint32_t)((uint16_t)ecx)) << 2u;
                t12 = ((struct o_100e4ca0_v315 *)ebx)->f_2d000;
                t13 = ecx;
                esi = t12;
                edi = (uintptr_t)((struct o_100e4ca0_14 *)eax);
                ecx = (uint32_t)t11 >> 2u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100e4ca0_v446 *)edi)->a_0[0].f_0 = ((struct o_100e4ca0_v446 *)esi)->a_0[0].f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ecx = (uint32_t)t11 & 3u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100e4ca0_v455 *)edi)->f_0_1 = (uint8_t)((struct o_100e4ca0_v455 *)esi)->f_0_1;
                    esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                }
                edx = t11;
                esi = loc_8;
            }
        E_100e4e39:;
            if (((struct o_100e4ca0_v315 *)ebx)->f_2d000 == 0)
            {
                ecx = ((struct o_100e4ca0_v315 *)ebx)->f_2d000;
            }
            else
            {
                ecx = ((struct o_100e4ca0_v315 *)ebx)->f_2d000;
            E_100e4e43:;
                *out_ebx = (uintptr_t)((struct o_100e4ca0_v315 *)ebx);
                {
                    l_20.f_0 = in_edi;
                    l_1c.f_0 = in_esi;
                    (XI_AT(-40) fn_10312eed((void *)ecx, ecx, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
                }
                t14 = (*out_ecx);
                t15 = (*out_edx);
                ecx = t14;
                edx = t15;
            E_100e4e49:;
                eax = (uintptr_t)((struct o_100e4ca0_14 *)loc_4);
            }
        E_100e4e50:;
            ((struct o_100e4ca0_v315 *)ebx)->f_2d000 = (uintptr_t)((struct o_100e4ca0_14 *)eax);
            ((struct o_100e4ca0_v315 *)ebx)->f_2cffc = (uint16_t)((uint16_t)((uint32_t)esi));
        }
    }
E_100e4e5d:;
    if (((struct o_100e4ca0_v315 *)ebx)->f_2cffe >= ((struct o_100e4ca0_v315 *)ebx)->f_2cffc)
    {
        goto L_100e4eb8;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_100e4ca0_v315 *)ebx)->f_2cffe;
E_100e4e6d:;
    if (((uint16_t)ecx) > ((uint16_t)ebp))
    {
    E_100e4e72:;
        eax = ((uint32_t)((uint16_t)ecx)) << 2u;
        ecx = (uint16_t)((uint32_t)ecx - ebp);
    L_100e4e84:;
    E_100e4e84:;
        t16 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_100e4ca0_v315 *)ebx)->f_2d000) - 4 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_100e4ca0_v315 *)ebx)->f_2d000) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = t16;
        if (ecx != 1u)
        {
            eax = (uint32_t)eax - 4u;
            ecx = (uint32_t)ecx - 1u;
            goto L_100e4e84;
        }
    }
E_100e4e97:;
    t17 = *((uintptr_t *)loc_10);
    ((struct o_100e4ca0_v442 *)((struct o_100e4ca0_v315 *)ebx)->f_2d000)->a_0[(uint16_t)ebp].f_0 = t17;
    t18 = ((struct o_100e4ca0_v315 *)ebx)->f_2cffe;
    ((struct o_100e4ca0_v315 *)ebx)->f_2cffe = (uint16_t)((uint16_t)(t18 + 1u));
    edx = t17;
    goto L_100e4eb4;
L_100e4f14:;
E_100e4f14:;
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e4f16:;
E_100e4f16:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x08C_merit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a12) recv_0x08C_merit(((a0) == 0x100e4cb4u ? 1u : (a0) == 0x100e4cccu ? 2u : (a0) == 0x100e4ccdu ? 3u : (a0) == 0x100e4cebu ? 4u : (a0) == 0x100e4cf3u ? 5u : (a0) == 0x100e4cfau ? 6u : (a0) == 0x100e4d03u ? 7u : (a0) == 0x100e4d21u ? 8u : (a0) == 0x100e4d24u ? 9u : (a0) == 0x100e4d2du ? 10u : (a0) == 0x100e4d48u ? 11u : (a0) == 0x100e4d50u ? 12u : (a0) == 0x100e4d70u ? 13u : (a0) == 0x100e4d7cu ? 14u : (a0) == 0x100e4d80u ? 15u : (a0) == 0x100e4d87u ? 16u : (a0) == 0x100e4d8cu ? 17u : (a0) == 0x100e4daau ? 18u : (a0) == 0x100e4dadu ? 19u : (a0) == 0x100e4db2u ? 20u : (a0) == 0x100e4dcbu ? 21u : (a0) == 0x100e4dd8u ? 22u : (a0) == 0x100e4de8u ? 23u : (a0) == 0x100e4dffu ? 24u : (a0) == 0x100e4e0au ? 25u : (a0) == 0x100e4e16u ? 26u : (a0) == 0x100e4e39u ? 27u : (a0) == 0x100e4e43u ? 28u : (a0) == 0x100e4e49u ? 29u : (a0) == 0x100e4e50u ? 30u : (a0) == 0x100e4e5du ? 31u : (a0) == 0x100e4e6du ? 32u : (a0) == 0x100e4e72u ? 33u : (a0) == 0x100e4e84u ? 34u : (a0) == 0x100e4e97u ? 35u : (a0) == 0x100e4eb4u ? 36u : (a0) == 0x100e4eb8u ? 37u : (a0) == 0x100e4ecfu ? 38u : (a0) == 0x100e4ed9u ? 39u : (a0) == 0x100e4edeu ? 40u : (a0) == 0x100e4eeeu ? 41u : (a0) == 0x100e4ef8u ? 42u : (a0) == 0x100e4f01u ? 43u : (a0) == 0x100e4f14u ? 44u : (a0) == 0x100e4f16u ? 45u : 0u), (struct o_100e4ca0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_100e4ca0_9 *)(uintptr_t)(a9), (a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21))))
