/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a730 */
#define XI_TYPED
#include "SqinSkin_in_file_sqinSkin_1029a730.h"
#include "sqMemPoolAlloc_10275da0.h"

uintptr_t SqinSkin_in_file_sqinSkin(uint32_t pnx_entry, struct o_1029a730_1 *arg1, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, struct o_1029a730_11 *machine_ebx, struct o_1029a730_12 *machine_edi, struct o_10003710_v59 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100031f0_4 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100031f0_4 *l_c;
    uint32_t l_8;
    struct o_10001520_v178 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_28;
    uintptr_t loc_38;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    struct o_1029a730_v285 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t25;
    struct o_10003710_v59 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10001520_v178 *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10001520_v178 *t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a742;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a74d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a75e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a76c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a773;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a776;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a77e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a793;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a7ab;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a7d0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a7f3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a844;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a856;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a863;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a87c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a883;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a894;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a89e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a8af;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a8b6;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a8c7;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a8ce;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a8de;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a8e3;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a8f4;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a8f9;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a90a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a90f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a926;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a92a;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a947;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a953;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a957;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a95b;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a96b;
        case 36:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a975;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a978;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a990;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a9b4;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a9b6;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_1029a9c1;
        default:
            break;
    }
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = (uint32_t)in_edx;
    }
    else
    {
    E_1029a742:;
        if (arg1->f_24 == 0)
        {
            eax = (uintptr_t)arg1->f_24;
            edx = in_edx;
        }
        else
        {
            eax = (uintptr_t)arg1->f_24;
        E_1029a74d:;
            ((struct o_1029a730_v272 *)eax)->f_3c = 1u;
            if (((int32_t)arg1->f_3c) <= 0)
            {
                goto L_1029a77e;
            }
            ecx = 0u;
        L_1029a75e:;
        E_1029a75e:;
            if (arg1->f_38[(int32_t)((uint32_t)ecx)]->f_0 == 0x150002u)
            {
                eax = (uintptr_t)arg1->f_38[(int32_t)((uint32_t)ecx)];
            E_1029a76c:;
                if (((struct o_1029a730_v278 *)eax)->f_54 != 0)
                {
                    eax = (uintptr_t)((struct o_1029a730_v278 *)eax)->f_54;
                E_1029a773:;
                    ((struct o_1029a730_v272 *)eax)->f_3c = 1u;
                }
            }
        E_1029a776:;
            if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)arg1->f_3c))
            {
                ecx = (uint32_t)ecx + 1u;
                goto L_1029a75e;
            }
        L_1029a77e:;
        E_1029a77e:;
            t1 = arg1->f_24->f_38;
            if (t1->f_70 != 0)
            {
                eax = t1->f_70;
                edx = 1u;
            }
            else
            {
                ecx = (uintptr_t)arg1->f_24;
                ebx = (uintptr_t)t1;
                loc_c = (uintptr_t)t1;
            E_1029a793:;
                t2 = ((struct o_100fe5f0_2 *)ebx)->f_14 << 4u;
                *out_eax = t2;
                *out_edx = 1u;
                {
                    l_1c.f_0 = in_edi;
                    l_18.f_0 = in_esi;
                    l_14.f_0 = in_ebp;
                    l_10.f_0 = in_ebx;
                    l_c = ((struct o_100031f0_4 *)loc_c);
                    pnx_callee_eax = (*out_eax);
                    t3 = ((struct o_10003710_v59 *)(XI_AT(-48) sqMemPoolAlloc(0u, 0x28du, 1u, t2, (uintptr_t)(&g_103bc310), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                }
                t4 = (*out_edx);
                eax = (uintptr_t)t3;
                edx = t4;
                loc_28 = t2;
            E_1029a7ab:;
                t5 = ((struct o_1029a730_v316 *)ebx)->f_14 << 4u;
                ((struct o_1029a730_v316 *)ebx)->f_70 = (uintptr_t)((struct o_10003710_v59 *)eax);
                ((struct o_1029a730_v316 *)ebx)->f_34 = 4u;
                *out_eax = (uintptr_t)((struct o_10003710_v59 *)eax);
                *out_ecx = t5;
                {
                    l_2c.f_0 = 1u;
                    l_28.f_0 = loc_28;
                    l_24.f_0 = (uintptr_t)(&g_103bc310);
                    l_20.f_0 = 0x28du;
                    l_1c.f_0 = in_edi;
                    pnx_callee_eax = (*out_eax);
                    t6 = ((struct o_10001520_v178 *)(XI_AT(-64) sqMemPoolAlloc(0u, 0x290u, 1u, t5, (uintptr_t)(&g_103bc310), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                }
                t7 = (*out_ecx);
                ecx = t7;
                esi = (uintptr_t)((struct o_10003710_v59 *)eax);
                eax = (uintptr_t)t6;
                loc_38 = t5;
            E_1029a7d0:;
                ((struct o_1029a730_v345 *)ebx)->f_74 = (uintptr_t)((struct o_10001520_v178 *)eax);
                ((struct o_1029a730_v345 *)ebx)->f_38 = 4u;
                t8 = (arg1->f_3c * 0x40u) + 0x40u;
                *out_eax = (uintptr_t)((struct o_10001520_v178 *)eax);
                {
                    l_3c.f_0 = 1u;
                    l_38.f_0 = loc_38;
                    l_34.f_0 = (uintptr_t)(&g_103bc310);
                    l_30.f_0 = 0x290u;
                    l_2c.f_0 = 1u;
                    pnx_callee_eax = (*out_eax);
                    t9 = ((struct o_10001520_v178 *)(XI_AT(-80) sqMemPoolAlloc(0u, 0x293u, 1u, t8, (uintptr_t)(&g_103bc310), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                }
                loc_4 = (uintptr_t)((struct o_10001520_v178 *)eax);
                eax = (uintptr_t)t9;
            E_1029a7f3:;
                ((struct o_1029a730_v369 *)ebx)->f_78 = (uintptr_t)((struct o_100013c0_t3 *)eax);
                ((struct o_1029a730_v369 *)ebx)->f_3c = 4u;
                t10 = arg1->f_3c;
                ((struct o_100013c0_t3 *)eax)->f_0 = t10;
                t11 = ((struct o_1029a730_v369 *)ebx)->f_14 << 4u;
                edi = (uintptr_t)((struct o_10001520_v178 *)esi);
                eax = 0u;
                ecx = t11 >> 2u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ecx = t11 & 3u;
                while ((uint32_t)ecx)
                {
                    *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                }
                t12 = ((struct o_1029a730_v369 *)ebx)->f_14 << 4u;
                edi = (uintptr_t)((struct o_10001520_v178 *)loc_4);
                eax = 0u;
                ecx = t12 >> 2u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ecx = t12 & 3u;
                while ((uint32_t)ecx)
                {
                    *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                }
                if (((int32_t)arg1->f_3c) <= 0)
                {
                    edx = t12;
                    goto L_1029a96b;
                }
                eax = 0u;
                edx = t12;
                loc_8 = 0u;
            L_1029a844:;
            E_1029a844:;
                if (arg1->f_38[(int32_t)((uint32_t)eax)]->f_0 == 0x150002u)
                {
                    edi = (uintptr_t)arg1->f_38[(int32_t)((uint32_t)eax)];
                E_1029a856:;
                    if (((int32_t)((struct o_1029a730_v414 *)edi)->f_50) <= 0)
                    {
                        goto L_1029a957;
                    }
                    ebp = 0u;
                L_1029a863:;
                E_1029a863:;
                    d13 = (double)((struct o_1029a730_v415 *)esi)->a_0[(int32_t)(((struct o_1029a730_v417 *)edi)->f_30[(int32_t)ebp])].f_0;
                    if (d13 != ((double)g_103295d8))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d13, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                        ecx = ((struct o_1029a730_v417 *)edi)->f_30[(int32_t)ebp] << 2u;
                        goto L_1029a883;
                    }
                    ecx = ((struct o_1029a730_v417 *)edi)->f_30[(int32_t)ebp] << 2u;
                E_1029a87c:;
                    edx = 0u;
                L_1029a92a:;
                E_1029a92a:;
                    *(uint32_t *)&((uint8_t *)loc_4)[(int32_t)(((uint32_t)ecx * 4u) + ((uint32_t)edx * 4u))] = (uint32_t)(loc_8 * 4u);
                    t25 = *(uint32_t *)&((struct o_1029a730_v417 *)edi)->f_38[(int32_t)ebp];
                    *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_1029a730_v415 *)esi) + ((int32_t)(((uint32_t)ecx * 4u) + ((uint32_t)edx * 4u))))) = t25;
                    edx = t25;
                L_1029a947:;
                E_1029a947:;
                    if (((int32_t)(ebp + 1u)) < ((int32_t)((struct o_1029a730_v417 *)edi)->f_50))
                    {
                        eax = ((struct o_1029a730_v417 *)edi)->f_50;
                        ebp = ebp + 1u;
                        goto L_1029a863;
                    }
                E_1029a953:;
                    eax = loc_8;
                L_1029a957:;
                E_1029a957:;
                }
            E_1029a95b:;
                if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)arg1->f_3c))
                {
                    loc_8 = (uint32_t)eax + 1u;
                    eax = (uint32_t)eax + 1u;
                    goto L_1029a844;
                }
            L_1029a96b:;
            E_1029a96b:;
                if (((int32_t)((struct o_100fe5f0_2 *)ebx)->f_14) <= 0)
                {
                    eax = ((struct o_100fe5f0_2 *)ebx)->f_14;
                }
                else
                {
                    eax = ((struct o_100fe5f0_2 *)ebx)->f_14;
                E_1029a975:;
                    ecx = 0u;
                    esi = (uint32_t)esi + 8u;
                L_1029a978:;
                E_1029a978:;
                    d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)esi)[-2]) + ((double)((float *)esi)[-1])) + ((double)(*((float *)esi)))) + ((double)((float *)esi)[1]));
                    if (d26 == ((double)g_103295d8))
                    {
                        x0 = d26;
                    E_1029a9b4:;
                    }
                    else
                    {
                        x0 = d26;
                    E_1029a990:;
                        d27 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
                        d28 = xi_fr(pnx_fcw, d27 * ((double)((float *)esi)[-2]));
                        ((float *)esi)[-2] = (float)((float)d28);
                        d29 = xi_fr(pnx_fcw, d27 * ((double)((float *)esi)[-1]));
                        ((float *)esi)[-1] = (float)((float)d29);
                        d30 = xi_fr(pnx_fcw, d27 * ((double)(*((float *)esi))));
                        *((float *)esi) = (float)((float)d30);
                        d31 = xi_fr(pnx_fcw, d27 * ((double)((float *)esi)[1]));
                        ((float *)esi)[1] = (float)((float)d31);
                    }
                E_1029a9b6:;
                    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)((struct o_100fe5f0_2 *)ebx)->f_14))
                    {
                        eax = ((struct o_100fe5f0_2 *)ebx)->f_14;
                        ecx = (uint32_t)ecx + 1u;
                        esi = (uint32_t)esi + 0x10u;
                        goto L_1029a978;
                    }
                    eax = ((struct o_100fe5f0_2 *)ebx)->f_14;
                }
            }
        }
    }
E_1029a9c1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1029a883:;
E_1029a883:;
    d14 = (double)(*(float *)((unsigned char *)((struct o_1029a730_v415 *)esi) + 4 + ((int32_t)((uint32_t)ecx)) * 4));
    if (d14 != ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1029a89e;
    }
E_1029a894:;
    edx = 1u;
    goto L_1029a92a;
L_1029a89e:;
E_1029a89e:;
    d15 = (double)(*(float *)((unsigned char *)((struct o_1029a730_v415 *)esi) + 8 + ((int32_t)((uint32_t)ecx)) * 4));
    if (d15 != ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1029a8b6;
    }
E_1029a8af:;
    edx = 2u;
    goto L_1029a92a;
L_1029a8b6:;
E_1029a8b6:;
    d16 = (double)(*(float *)((unsigned char *)((struct o_1029a730_v415 *)esi) + 12 + ((int32_t)((uint32_t)ecx)) * 4));
    if (d16 != ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d16, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1029a8ce;
    }
E_1029a8c7:;
    edx = 3u;
    goto L_1029a92a;
L_1029a8ce:;
E_1029a8ce:;
    d17 = (double)(*(float *)((unsigned char *)((struct o_1029a730_v415 *)esi) + 4 + ((int32_t)((uint32_t)ecx)) * 4));
    d18 = (double)(*(float *)((unsigned char *)((struct o_1029a730_v415 *)esi) + ((int32_t)((uint32_t)ecx)) * 4));
    if (!(d17 < d18))
    {
        edx = 0u;
    }
    else
    {
    E_1029a8de:;
        edx = 1u;
    }
E_1029a8e3:;
    d19 = (double)(*(float *)((unsigned char *)((struct o_1029a730_v415 *)esi) + 8 + ((int32_t)((uint32_t)ecx)) * 4));
    d20 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)((struct o_1029a730_v415 *)esi) + ((int32_t)(((uint32_t)ecx * 4u) + ((uint32_t)edx * 4u))))));
    if (d19 < d20)
    {
    E_1029a8f4:;
        edx = 2u;
    }
E_1029a8f9:;
    d21 = (double)(*(float *)((unsigned char *)((struct o_1029a730_v415 *)esi) + 12 + ((int32_t)((uint32_t)ecx)) * 4));
    d22 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)((struct o_1029a730_v415 *)esi) + ((int32_t)(((uint32_t)ecx * 4u) + ((uint32_t)edx * 4u))))));
    if (d21 < d22)
    {
    E_1029a90a:;
        edx = 3u;
    }
E_1029a90f:;
    d23 = (double)((struct o_1029a730_v417 *)edi)->f_38[(int32_t)ebp];
    d24 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)((struct o_1029a730_v415 *)esi) + ((int32_t)(((uint32_t)ecx * 4u) + ((uint32_t)edx * 4u))))));
    if (d23 < d24)
    {
        ebx = (uintptr_t)((struct o_100031f0_4 *)loc_c);
        goto L_1029a947;
    }
    ebx = (uintptr_t)((struct o_100031f0_4 *)loc_c);
E_1029a926:;
    if (((int32_t)edx) < 0)
    {
        goto L_1029a947;
    }
    goto L_1029a92a;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_in_file_sqinSkin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a14) SqinSkin_in_file_sqinSkin(((a0) == 0x1029a742u ? 1u : (a0) == 0x1029a74du ? 2u : (a0) == 0x1029a75eu ? 3u : (a0) == 0x1029a76cu ? 4u : (a0) == 0x1029a773u ? 5u : (a0) == 0x1029a776u ? 6u : (a0) == 0x1029a77eu ? 7u : (a0) == 0x1029a793u ? 8u : (a0) == 0x1029a7abu ? 9u : (a0) == 0x1029a7d0u ? 10u : (a0) == 0x1029a7f3u ? 11u : (a0) == 0x1029a844u ? 12u : (a0) == 0x1029a856u ? 13u : (a0) == 0x1029a863u ? 14u : (a0) == 0x1029a87cu ? 15u : (a0) == 0x1029a883u ? 16u : (a0) == 0x1029a894u ? 17u : (a0) == 0x1029a89eu ? 18u : (a0) == 0x1029a8afu ? 19u : (a0) == 0x1029a8b6u ? 20u : (a0) == 0x1029a8c7u ? 21u : (a0) == 0x1029a8ceu ? 22u : (a0) == 0x1029a8deu ? 23u : (a0) == 0x1029a8e3u ? 24u : (a0) == 0x1029a8f4u ? 25u : (a0) == 0x1029a8f9u ? 26u : (a0) == 0x1029a90au ? 27u : (a0) == 0x1029a90fu ? 28u : (a0) == 0x1029a926u ? 29u : (a0) == 0x1029a92au ? 30u : (a0) == 0x1029a947u ? 31u : (a0) == 0x1029a953u ? 32u : (a0) == 0x1029a957u ? 33u : (a0) == 0x1029a95bu ? 34u : (a0) == 0x1029a96bu ? 35u : (a0) == 0x1029a975u ? 36u : (a0) == 0x1029a978u ? 37u : (a0) == 0x1029a990u ? 38u : (a0) == 0x1029a9b4u ? 39u : (a0) == 0x1029a9b6u ? 40u : (a0) == 0x1029a9c1u ? 41u : 0u), (struct o_1029a730_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (struct o_1029a730_11 *)(uintptr_t)(a11), (struct o_1029a730_12 *)(uintptr_t)(a12), (struct o_10003710_v59 *)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
