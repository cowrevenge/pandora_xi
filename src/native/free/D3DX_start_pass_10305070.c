/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10305070 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DX_start_pass_10305070.h"

uintptr_t D3DX_start_pass(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, struct o_10305070_7 *machine_edi, struct o_10305070_8 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10004f10_18 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10003710_t3 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10004f10_18 *l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10003710_t3 *l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d11;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    struct o_10305070_10 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1030509b;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103050a7;
        case 3:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103050a9;
        case 4:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103050ae;
        case 5:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103050b1;
        case 6:
            eax = in_eax;
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103050b8;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103050bd;
        case 8:
            eax = in_eax;
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103050cf;
        case 9:
            eax = in_eax;
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103050d6;
        case 10:
            eax = in_eax;
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103050d9;
        case 11:
            eax = in_eax;
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103050dc;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103050e5;
        case 13:
            eax = in_eax;
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103050ed;
        case 14:
            eax = in_eax;
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103050f9;
        case 15:
            eax = in_eax;
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10305109;
        case 16:
            eax = in_eax;
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10305112;
        case 17:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1030511b;
        case 18:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10305124;
        case 19:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1030512b;
        case 20:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1030512e;
        case 21:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1030513e;
        case 22:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10305149;
        case 23:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10305157;
        case 24:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10305162;
        case 25:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10305165;
        case 26:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10305168;
        case 27:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1030517c;
        case 28:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10305188;
        case 29:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1030518d;
        case 30:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103051b1;
        case 31:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103051ba;
        case 32:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103051bc;
        case 33:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103051cc;
        case 34:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103051ef;
        case 35:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103051f1;
        case 36:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_103051fb;
        case 37:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10305207;
        case 38:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10305222;
        case 39:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10305223;
        default:
            break;
    }
    t1 = ((struct o_10305070_10 *)arg_0x4)->f_198;
    t2 = ((struct o_10305070_10 *)arg_0x4);
    t3 = ((struct o_10305070_10 *)arg_0x4)->f_c4;
    t4 = ((struct o_10305070_10 *)arg_0x4)->f_20;
    arg_0x4 = 0u;
    if (((int32_t)t4) <= 0)
    {
        eax = t1;
        edx = (uint32_t)in_edx;
    }
    else
    {
        eax = t1;
        esi = (uintptr_t)t2;
        edi = t3;
    E_1030509b:;
        edx = in_edx;
        ebx = (uint32_t)eax + 0x2cu;
        edi = (uint32_t)edi + 0x24u;
        loc_8 = 0u;
        loc_10 = 0u;
        loc_14 = (uint32_t)eax + 0x2cu;
    L_103050a9:;
    E_103050a9:;
        if ((*((uint32_t *)edi)) == 1u)
        {
            goto L_10305124;
        }
        eax = (*((uint32_t *)edi)) - 1u;
    E_103050ae:;
        if (eax == 1u)
        {
            goto L_1030511b;
        }
        eax = (uint32_t)eax - 1u;
    E_103050b1:;
        if (eax == 2u)
        {
            goto L_10305112;
        }
        eax = (uint32_t)eax - 2u;
    E_103050b8:;
        if (eax == 4u)
        {
            goto L_103050cf;
        }
    E_103050bd:;
        ((struct o_10305070_v226 *)esi)->f_0->f_14 = 6u;
        t5 = ((struct o_100013c0_t3 *)edi)->f_0;
        ((struct o_10305070_v226 *)esi)->f_0->f_18 = t5;
        ecx = t5;
    L_103050e5:;
    E_103050e5:;
        *out_edx = 2u;
        XI_CALL_AT(-40, (uintptr_t)((struct o_10305070_v226 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10305070_v226 *)esi));
        t6 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)((struct o_10305070_v226 *)esi);
        edx = t6;
    L_1030512e:;
    E_1030512e:;
        t7 = arg_0x4;
        ((uintptr_t *)ebx)[-10] = t7;
        if (((struct o_100496f0_v2939 *)edi)->f_c != 0u)
        {
        E_1030513e:;
            if (((uintptr_t *)ebx)[0] != loc_8)
            {
                eax = loc_8;
            E_10305149:;
                t8 = ((struct o_10305070_v244 *)edi)->f_28;
                if (((struct o_10305070_v244 *)edi)->f_28 == 0)
                {
                    edx = t8;
                }
                else
                {
                    edx = t8;
                    loc_18 = t8;
                E_10305157:;
                    ((uintptr_t *)ebx)[0] = eax;
                    if (eax == 0)
                    {
                    E_103051f1:;
                        eax = ((struct o_10305070_v252 *)edi)->f_2c;
                        ecx = (uint32_t)edx - (uint32_t)((struct o_10305070_v252 *)edi)->f_2c;
                        edx = 0x40u;
                    L_103051fb:;
                    E_103051fb:;
                        t14 = *(uint16_t *)&(*(uint8_t *)((unsigned char *)((uint16_t *)eax) + ((int32_t)((uint32_t)ecx))));
                        *((uint16_t *)eax) = (uint16_t)((uint16_t)t14);
                        if (edx != 1u)
                        {
                            eax = (uintptr_t)(((uint16_t *)eax) + (1));
                            edx = (uint32_t)edx - 1u;
                            ebx = ((uint32_t)ebx & 0xffff0000u) | t14;
                            goto L_103051fb;
                        }
                        edx = (uint32_t)edx - 1u;
                    }
                    else
                    {
                    E_10305162:;
                        if (eax == 1u)
                        {
                        E_103051bc:;
                            t12 = ((struct o_10305070_v266 *)edi)->f_2c;
                            t13 = (uint32_t)((t12 - (uintptr_t)(&g_10349390)) / XI_BY(1, 1) * XI_BY(1, 1));
                            eax = (uintptr_t)(&g_10349390);
                            edx = (uint32_t)((edx - (uintptr_t)(&g_10349390)) / XI_BY(1, 1) * XI_BY(1, 1));
                            loc_c = t13;
                        L_103051cc:;
                        E_103051cc:;
                            *(uint16_t *)&(*(uint8_t *)((unsigned char *)((uint16_t *)eax) + ((int32_t)((uint32_t)loc_c)))) = (uint16_t)((uint16_t)((uint32_t)(((int32_t)((((uint32_t)((int16_t)(*(uint16_t *)&(*(uint8_t *)((unsigned char *)((uint16_t *)eax) + ((int32_t)((uint32_t)edx))))))) * ((uint32_t)((int16_t)(*((uint16_t *)eax))))) + 0x800u)) >> 0xcu)));
                            if ((uintptr_t)(((uint16_t *)eax) + (1)) < (uintptr_t)(&g_10349410))
                            {
                                eax = (uintptr_t)(((uint16_t *)eax) + (1));
                                goto L_103051cc;
                            }
                        E_103051ef:;
                        }
                        else
                        {
                            eax = (uint32_t)eax - 1u;
                        E_10305165:;
                            if (eax == 1u)
                            {
                            E_1030517c:;
                                eax = 0u;
                                edx = (uintptr_t)((struct o_10305070_v279 *)edi)->f_2c;
                                loc_c = (uintptr_t)(&g_10349410);
                            L_10305188:;
                            E_10305188:;
                                ecx = (uintptr_t)(&g_10349410);
                            L_1030518d:;
                            E_1030518d:;
                                t10 = ((uint16_t *)loc_18)[(int32_t)((uint32_t)eax)];
                                d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t10)) * (*((double *)ecx))) * (*((double *)loc_c)));
                                ((float *)edx)[(int32_t)((uint32_t)eax)] = (float)((float)d11);
                                if ((uintptr_t)(((double *)ecx) + (1)) < (uintptr_t)(&g_10349450))
                                {
                                    eax = (uint32_t)eax + 1u;
                                    ecx = (uintptr_t)(((double *)ecx) + (1));
                                    goto L_1030518d;
                                }
                                eax = (uint32_t)eax + 1u;
                            E_103051b1:;
                                if (((int32_t)((uint32_t)loc_c + 8u)) < (uintptr_t)(&g_10349450))
                                {
                                    loc_c = (uint32_t)loc_c + 8u;
                                    goto L_10305188;
                                }
                            E_103051ba:;
                            }
                            else
                            {
                            E_10305168:;
                                ((struct o_10305070_v226 *)esi)->f_0->f_14 = 0x2fu;
                                *out_edx = edx;
                                XI_CALL_AT(-40, (uintptr_t)((struct o_10305070_v226 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10305070_v226 *)esi));
                                t9 = (*out_edx);
                                edx = t9;
                            }
                        }
                    }
                }
            }
        }
    E_10305207:;
        if (((int32_t)(loc_10 + 1u)) < ((int32_t)((struct o_10305070_v226 *)esi)->f_20))
        {
            ebx = loc_14 + 4u;
            edi = (uint32_t)edi + 0x54u;
            loc_10 = loc_10 + 1u;
            loc_14 = loc_14 + 4u;
            goto L_103050a7;
        }
        eax = loc_10 + 1u;
    E_10305222:;
    }
E_10305223:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_103050a7:;
E_103050a7:;
    goto L_103050a9;
L_103050cf:;
E_103050cf:;
    if (((struct o_10305070_v226 *)esi)->f_44 == 0)
    {
        goto L_10305109;
    }
    eax = ((struct o_10305070_v226 *)esi)->f_44;
E_103050d6:;
    if (eax == 1u)
    {
        goto L_103050f9;
    }
    eax = (uint32_t)eax - 1u;
E_103050d9:;
    if (eax == 1u)
    {
        goto L_103050ed;
    }
E_103050dc:;
    ((struct o_10305070_v226 *)esi)->f_0->f_14 = 0x2fu;
    ecx = 0u;
    goto L_103050e5;
L_103050ed:;
E_103050ed:;
    arg_0x4 = (uintptr_t)c_1030b0a0;
    ecx = 0u;
    edx = 2u;
    loc_8 = 2u;
    goto L_1030512e;
L_103050f9:;
E_103050f9:;
    arg_0x4 = (uintptr_t)c_1030b054;
    ecx = 0u;
    edx = 2u;
    loc_8 = 1u;
    goto L_1030512e;
L_10305109:;
E_10305109:;
    arg_0x4 = (uintptr_t)c_1030b008;
    edx = 2u;
L_1030512b:;
E_1030512b:;
    ecx = 0u;
    loc_8 = 0u;
    goto L_1030512e;
L_10305112:;
E_10305112:;
    arg_0x4 = (uintptr_t)c_1030aaf8;
    edx = 2u;
    goto L_1030512b;
L_1030511b:;
E_1030511b:;
    arg_0x4 = (uintptr_t)c_1030ae0d;
    goto L_1030512b;
L_10305124:;
E_10305124:;
    arg_0x4 = (uintptr_t)c_1030afcb;
    goto L_1030512b;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_start_pass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a9) D3DX_start_pass(((a0) == 0x1030509bu ? 1u : (a0) == 0x103050a7u ? 2u : (a0) == 0x103050a9u ? 3u : (a0) == 0x103050aeu ? 4u : (a0) == 0x103050b1u ? 5u : (a0) == 0x103050b8u ? 6u : (a0) == 0x103050bdu ? 7u : (a0) == 0x103050cfu ? 8u : (a0) == 0x103050d6u ? 9u : (a0) == 0x103050d9u ? 10u : (a0) == 0x103050dcu ? 11u : (a0) == 0x103050e5u ? 12u : (a0) == 0x103050edu ? 13u : (a0) == 0x103050f9u ? 14u : (a0) == 0x10305109u ? 15u : (a0) == 0x10305112u ? 16u : (a0) == 0x1030511bu ? 17u : (a0) == 0x10305124u ? 18u : (a0) == 0x1030512bu ? 19u : (a0) == 0x1030512eu ? 20u : (a0) == 0x1030513eu ? 21u : (a0) == 0x10305149u ? 22u : (a0) == 0x10305157u ? 23u : (a0) == 0x10305162u ? 24u : (a0) == 0x10305165u ? 25u : (a0) == 0x10305168u ? 26u : (a0) == 0x1030517cu ? 27u : (a0) == 0x10305188u ? 28u : (a0) == 0x1030518du ? 29u : (a0) == 0x103051b1u ? 30u : (a0) == 0x103051bau ? 31u : (a0) == 0x103051bcu ? 32u : (a0) == 0x103051ccu ? 33u : (a0) == 0x103051efu ? 34u : (a0) == 0x103051f1u ? 35u : (a0) == 0x103051fbu ? 36u : (a0) == 0x10305207u ? 37u : (a0) == 0x10305222u ? 38u : (a0) == 0x10305223u ? 39u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_10305070_7 *)(uintptr_t)(a7), (struct o_10305070_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
