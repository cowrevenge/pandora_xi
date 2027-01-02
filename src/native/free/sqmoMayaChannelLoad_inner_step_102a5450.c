/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a5450 */
#define XI_TYPED
#include "sqmoMayaChannelLoad_inner_step_102a5450.h"
#include "sqmoMayaChannelLoad_inner_step_inner_step_10274440.h"

void sqmoMayaChannelLoad_inner_step(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_102a5450_7 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102a5450_10 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(float *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_2c;
    struct o_10005a40_v6146 l_28;
    float l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    float l_4;
#endif
    double d10;
    double d11;
    double d12;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d23;
    double d24;
    double d25;
    double d26;
    double d28;
    double d29;
    double d30;
    double d33;
    double d36;
    double d37;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d5;
    double d50;
    double d51;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d6;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_10_f;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_4;
    double loc_4_f;
    double loc_8_f;
    double loc_c_f;
    uintptr_t t1;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t22;
    uint32_t t27;
    uintptr_t t3;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t52;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t60;
    uint32_t t7;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a546a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a5475;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a547a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a547f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = *(uint32_t *)&l_24;
            goto E_102a548f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a5492;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a5498;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a54a2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = *(uint32_t *)&l_24;
            goto E_102a54b2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a54bd;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a54e5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a54ec;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a54fc;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a550b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a551b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a5532;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a5544;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a554c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a5550;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a5565;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a5567;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a5575;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a557e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a557f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a5584;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a5589;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a558c;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a5599;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a55a0;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a55af;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a55bf;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a55d6;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a55e8;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a55f0;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a55f4;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a5609;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a560b;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a5619;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a5622;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a5623;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a5628;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a562d;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a5630;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a564b;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a564e;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a565f;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a5669;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a5671;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a56a6;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a56ad;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a56bd;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a56c7;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a56ca;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a56e8;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a56f8;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a5706;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a5713;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a5728;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a572a;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a5734;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a5749;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a574b;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a5755;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a576c;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a576e;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a5777;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a577c;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a577f;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a578c;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a5793;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a57a3;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a57ad;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a57b0;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a57c6;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a57d6;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a57e4;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a57f1;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a5806;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a5808;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a5812;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a5827;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a5829;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a5833;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a584a;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a584c;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a5855;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a585a;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4;
            goto E_102a585d;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a586b;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a5892;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a5899;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a58a0;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a58b0;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a58c7;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a58d9;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a58e2;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a58f7;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a58f9;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a5903;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a590c;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a5912;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a5917;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a591a;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a5927;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a592e;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a5939;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a5949;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a5963;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a596e;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a5983;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a598e;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a59a3;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a59a5;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a59af;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a59b3;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            goto E_102a59b4;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a59be;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102a59c1;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    t1 = *(uint32_t *)&((struct o_102a5450_12 *)arg_0x4)->f_54;
    *(uint32_t *)&l_4 = (uint32_t)t1;
    if (((int32_t)(*(uint32_t *)&((struct o_102a5450_12 *)arg_0x4)->f_54)) <= 0)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102a59c1;
    }
    eax = t1;
    ecx = arg_0x4;
    loc_4 = t1;
E_102a546a:;
    if (eax != 1u)
    {
        eax = ((struct o_102a5450_v841 *)ecx)->f_64->f_8;
        esi = (uintptr_t)((struct o_102a5450_v841 *)ecx)->f_64;
        goto L_102a54bd;
    }
    eax = ((struct o_102a5450_v841 *)ecx)->f_64->f_8;
    esi = (uintptr_t)((struct o_102a5450_v841 *)ecx)->f_64;
E_102a5475:;
    if (eax == 3u)
    {
        goto L_102a547f;
    }
E_102a547a:;
    if (eax != 4u)
    {
        edx = in_edx;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102a5492;
    }
L_102a547f:;
E_102a547f:;
    *(uint32_t *)&l_24 = 0u;
    l_28.f_0 = 0x3f800000u;
    l_2c = (uintptr_t)(&((struct o_102a5450_v852 *)esi)->a_8[6]);
    *out_eax = (uintptr_t)(&((struct o_102a5450_v852 *)esi)->a_8[6]);
    *out_ecx = ecx;
    *out_edx = in_edx;
    t2 = sqmoMayaChannelLoad_inner_step_inner_step((struct o_10274440_0 *)(&((struct o_102a5450_v852 *)esi)->a_8[6]), 0x3f800000u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_102a548f:;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
L_102a5492:;
E_102a5492:;
    if (((struct o_1001d350_0 *)esi)->f_8 == 3u)
    {
        goto L_102a54a2;
    }
E_102a5498:;
    if (((struct o_102a5450_v862 *)esi)->f_14 != 4u)
    {
        goto L_102a59c1;
    }
L_102a54a2:;
E_102a54a2:;
    *(uint32_t *)&l_24 = 0u;
    l_28.f_0 = 0x3f800000u;
    l_2c = (uintptr_t)(&((struct o_102a5450_v863 *)esi)->a_8[8]);
    sqmoMayaChannelLoad_inner_step_inner_step((struct o_10274440_0 *)(&((struct o_102a5450_v863 *)esi)->a_8[8]), 0x3f800000u, 0u);
E_102a54b2:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    return;
L_102a54bd:;
E_102a54bd:;
    d5 = xi_fr(pnx_fcw, ((double)((struct o_102a5450_v865 *)esi)->f_30) - ((double)((struct o_102a5450_v865 *)esi)->f_0));
    l_8.f_0 = (float)((float)((double)((float)d5)));
    d6 = xi_fr(pnx_fcw, ((double)((struct o_102a5450_v865 *)esi)->f_34) - ((double)((struct o_102a5450_v865 *)esi)->f_4));
    l_10.f_0 = (float)((float)((double)((float)d6)));
    if (((uint32_t)eax - 1u) > 7u)
    {
        edx = in_edx;
        ebx = cow_f2bits((double)((float)d5));
        ebp = cow_f2bits((double)((float)d6));
        edi = (uintptr_t)(&((struct o_102a5450_v865 *)esi)->f_30);
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        loc_8_f = (double)((float)d5);
        loc_10_f = (double)((float)d6);
        goto L_102a558c;
    }
    eax = (uint32_t)eax - 1u;
    ebx = cow_f2bits((double)((float)d5));
    ebp = cow_f2bits((double)((float)d6));
    edi = (uintptr_t)(&((struct o_102a5450_v865 *)esi)->f_30);
    loc_8_f = (double)((float)d5);
    loc_10_f = (double)((float)d6);
E_102a54e5:;
    switch ((uint32_t)eax)
    {
        case 1:
            goto L_102a54ec;
        case 0:
            goto L_102a54fc;
        case 3:
            goto L_102a5544;
        case 2:
            goto L_102a554c;
        case 7:
            goto L_102a5550;
        case 4:
            ;
        case 5:
            ;
        case 6:
            edx = in_edx;
            loc_14 = in_ebx;
            loc_18 = in_ebp;
            loc_1c = in_esi;
            loc_20 = in_edi;
            goto L_102a558c;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102a54ec:;
E_102a54ec:;
    *(uint32_t *)&l_24 = 0u;
    l_28.f_0 = 0x3f800000u;
    l_2c = (uint32_t)((uint32_t)esi + 0x20u);
    ecx = (uint32_t)esi + 0x20u;
    edx = in_edx;
    loc_28 = 0x3f800000u;
    loc_2c = (uint32_t)esi + 0x20u;
L_102a5584:;
E_102a5584:;
    *out_ecx = ecx;
    *out_edx = edx;
    sqmoMayaChannelLoad_inner_step_inner_step((struct o_10274440_0 *)((struct o_100bbd80_v181 *)loc_2c), loc_28, *(uint32_t *)&l_24);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    ecx = t13;
    edx = t14;
E_102a5589:;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_4 = *(uint32_t *)&l_4;
    loc_8_f = (double)l_8.f_0;
    loc_10_f = (double)l_10.f_0;
L_102a558c:;
E_102a558c:;
    if (((uint32_t)((struct o_102a5450_v896 *)esi)->f_14 - 1u) > 7u)
    {
        goto L_102a5630;
    }
    eax = (uint32_t)((struct o_102a5450_v896 *)esi)->f_14 - 1u;
E_102a5599:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_102a55a0;
        case 1:
            ;
        case 3:
            goto L_102a55e8;
        case 2:
            goto L_102a55f0;
        case 7:
            goto L_102a55f4;
        case 4:
            ;
        case 5:
            ;
        case 6:
            goto L_102a5630;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102a54fc:;
E_102a54fc:;
    if (((struct o_102a5450_12 *)arg_0x4)->f_30_1 != 0u)
    {
        edx = arg_0x4;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102a558c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_102a5450_12 *)arg_0x4)->f_30_1;
    edx = arg_0x4;
E_102a550b:;
    d9 = (double)((struct o_102a5450_v908 *)esi)->f_18;
    if (!(d9 < g_10340b78))
    {
        x0 = d9;
    E_102a5532:;
        d11 = xi_fr(pnx_fcw, ((double)((struct o_102a5450_v909 *)esi)->f_1c) / x0);
        *(uint32_t *)&l_24 = (uint32_t)ecx;
        d12 = (double)((float)xi_fr(pnx_fcw, d11 * loc_8_f));
        l_24 = (float)((float)d12);
        l_28.f_0 = ebx;
        l_2c = (uintptr_t)(&((struct o_102a5450_v909 *)esi)->a_20[2]);
        eax = (uintptr_t)(&((struct o_102a5450_v909 *)esi)->a_20[2]);
        loc_28 = ebx;
        loc_2c = (uintptr_t)(&((struct o_102a5450_v909 *)esi)->a_20[2]);
    }
    else
    {
        x0 = d9;
    E_102a551b:;
        d10 = xi_fr(pnx_fcw, g_10340ba0 * loc_8_f);
        *(uint32_t *)&l_24 = (uint32_t)ecx;
        l_24 = (float)((float)((double)((float)d10)));
        l_28.f_0 = ebx;
        l_2c = (uint32_t)((uint32_t)esi + 0x28u);
        eax = (uint32_t)esi + 0x28u;
        loc_28 = ebx;
        loc_2c = (uint32_t)esi + 0x28u;
    }
    goto L_102a5584;
L_102a5544:;
E_102a5544:;
    *(uint32_t *)&l_24 = (uint32_t)ebp;
    l_28.f_0 = ebx;
    l_2c = (uint32_t)((uint32_t)esi + 0x20u);
    ecx = (uint32_t)esi + 0x20u;
    edx = in_edx;
    loc_28 = ebx;
    loc_2c = (uint32_t)esi + 0x20u;
    goto L_102a5584;
L_102a554c:;
E_102a554c:;
    *(uint32_t *)&l_24 = 0u;
    loc_24 = 0u;
L_102a557f:;
E_102a557f:;
    l_28.f_0 = ebx;
    l_2c = (uint32_t)((uint32_t)esi + 0x20u);
    edx = (uint32_t)esi + 0x20u;
    loc_28 = ebx;
    loc_2c = (uint32_t)esi + 0x20u;
    goto L_102a5584;
L_102a5550:;
E_102a5550:;
    if (!(loc_10_f < ((double)g_103295d8)))
    {
        x0 = loc_10_f;
    }
    else
    {
        x0 = loc_10_f;
    E_102a5565:;
        x0 = -x0;
    }
E_102a5567:;
    d8 = (double)((struct o_102a5450_12 *)arg_0x4)->f_34;
    if (!(x0 <= d8))
    {
        eax = ((uint32_t)arg_0x4 & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d8, (*pnx_top), 0u, in_fswx));
        goto L_102a557e;
    }
    eax = ((uint32_t)arg_0x4 & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d8, (*pnx_top), 0u, in_fswx));
E_102a5575:;
    *(uint32_t *)&l_24 = 0u;
    l_28.f_0 = ebx;
    l_2c = (uint32_t)((uint32_t)esi + 0x20u);
    ecx = (uint32_t)esi + 0x20u;
    edx = in_edx;
    loc_28 = ebx;
    loc_2c = (uint32_t)esi + 0x20u;
    goto L_102a5584;
L_102a557e:;
E_102a557e:;
    *(uint32_t *)&l_24 = (uint32_t)ebp;
    loc_24 = ebp;
    goto L_102a557f;
L_102a55a0:;
E_102a55a0:;
    if (((struct o_102a5450_12 *)arg_0x4)->f_30_1 != 0u)
    {
        goto L_102a5630;
    }
    eax = arg_0x4;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102a5450_12 *)arg_0x4)->f_30_1;
E_102a55af:;
    d17 = (double)((struct o_102a5450_v908 *)esi)->f_18;
    if (!(d17 < g_10340b78))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d17, g_10340b78, (*pnx_top), 1u, in_fswx));
        x0 = d17;
    E_102a55d6:;
        d19 = xi_fr(pnx_fcw, ((double)((struct o_102a5450_v954 *)esi)->f_1c) / x0);
        *(uint32_t *)&l_24 = (uint32_t)ecx;
        d20 = (double)((float)xi_fr(pnx_fcw, d19 * loc_8_f));
        l_24 = (float)((float)d20);
        l_28.f_0 = ebx;
        l_2c = (uintptr_t)(&((struct o_102a5450_v954 *)esi)->a_20[0]);
        ecx = (uintptr_t)(&((struct o_102a5450_v954 *)esi)->a_20[0]);
        loc_28 = ebx;
        loc_2c = (uintptr_t)(&((struct o_102a5450_v954 *)esi)->a_20[0]);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d17, g_10340b78, (*pnx_top), 1u, in_fswx));
        x0 = d17;
    E_102a55bf:;
        d18 = xi_fr(pnx_fcw, g_10340ba0 * loc_8_f);
        *(uint32_t *)&l_24 = (uint32_t)ecx;
        l_24 = (float)((float)((double)((float)d18)));
        l_28.f_0 = ebx;
        l_2c = (uint32_t)((uint32_t)esi + 0x20u);
        ecx = (uint32_t)esi + 0x20u;
        loc_28 = ebx;
        loc_2c = (uint32_t)esi + 0x20u;
    }
L_102a5628:;
E_102a5628:;
    sqmoMayaChannelLoad_inner_step_inner_step((struct o_10274440_0 *)((struct o_100bbd80_v181 *)loc_2c), loc_28, *(uint32_t *)&l_24);
E_102a562d:;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_4 = *(uint32_t *)&l_4;
L_102a5630:;
E_102a5630:;
    if (((int32_t)((uint32_t)loc_4 - 1u)) <= 1)
    {
        ecx = (uintptr_t)((struct o_102a5450_v972 *)esi);
        edx = loc_4;
        ebp = arg_0x4;
        esi = (uintptr_t)((struct o_102a5450_v975 *)edi);
        goto L_102a586b;
    }
    eax = (uint32_t)loc_4 - 1u;
    ecx = (uintptr_t)((struct o_102a5450_v972 *)esi);
    edx = loc_4;
    ebp = arg_0x4;
    esi = (uintptr_t)((struct o_102a5450_v975 *)edi);
    edi = (uintptr_t)(&((struct o_102a5450_v975 *)edi)->a_30[0]);
E_102a564b:;
    ebx = (uint32_t)eax - 1u;
L_102a564e:;
E_102a564e:;
    d21 = xi_fr(pnx_fcw, ((double)((struct o_102a5450_v983 *)edi)->f_0_4) - ((double)((struct o_102a5450_v983 *)ecx)->f_0_4));
    if (!(d21 < g_10340b78))
    {
        x0 = d21;
    E_102a5669:;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102a5450_v985 *)edi)->a_0[0].f_4) - ((double)((struct o_102a5450_v985 *)ecx)->a_0[0].f_4)) / x0);
    }
    else
    {
        x0 = d21;
    E_102a565f:;
        x0 = g_10340ba0;
    }
E_102a5671:;
    l_4 = (float)((float)((double)((float)x0)));
    t22 = ((struct o_102a5450_v987 *)esi)->a_0_48[0].f_8;
    d23 = xi_fr(pnx_fcw, ((double)((struct o_102a5450_v987 *)esi)->f_0_4) - ((double)((struct o_102a5450_v989 *)ecx)->f_0_4));
    arg_0x4 = xi_as_u32((float)((float)d23));
    d24 = xi_fr(pnx_fcw, ((double)((struct o_102a5450_v987 *)esi)->a_0_48[0].f_4) - ((double)((struct o_102a5450_v989 *)ecx)->a_0_48[0].f_4));
    l_c.f_0 = (float)((float)((double)((float)d24)));
    d25 = xi_fr(pnx_fcw, ((double)((struct o_102a5450_v989 *)edi)->f_0_4) - ((double)((struct o_102a5450_v987 *)esi)->f_0_4));
    l_10.f_0 = (float)((float)((double)((float)d25)));
    d26 = xi_fr(pnx_fcw, ((double)((struct o_102a5450_v989 *)edi)->a_0_48[0].f_4) - ((double)((struct o_102a5450_v987 *)esi)->a_0_48[0].f_4));
    l_8.f_0 = (float)((float)((double)((float)d26)));
    if (((uint32_t)t22 - 1u) > 7u)
    {
        loc_4_f = (double)((float)x0);
        loc_8_f = (double)((float)d26);
        loc_10_f = (double)((float)d25);
        loc_c_f = (double)((float)d24);
        goto L_102a577f;
    }
    eax = (uint32_t)t22 - 1u;
    loc_4_f = (double)((float)x0);
    loc_8_f = (double)((float)d26);
    loc_10_f = (double)((float)d25);
    loc_c_f = (double)((float)d24);
E_102a56a6:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_102a56ad;
        case 1:
            goto L_102a56e8;
        case 3:
            goto L_102a56f8;
        case 2:
            goto L_102a5706;
        case 7:
            goto L_102a5713;
        case 4:
            ;
        case 5:
            ;
        case 6:
            goto L_102a577f;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102a55e8:;
E_102a55e8:;
    *(uint32_t *)&l_24 = (uint32_t)ebp;
    l_28.f_0 = ebx;
    l_2c = (uint32_t)((uint32_t)esi + 0x28u);
    edx = (uint32_t)esi + 0x28u;
    loc_28 = ebx;
    loc_2c = (uint32_t)esi + 0x28u;
    goto L_102a5628;
L_102a55f0:;
E_102a55f0:;
    *(uint32_t *)&l_24 = 0u;
    loc_24 = 0u;
L_102a5623:;
E_102a5623:;
    l_28.f_0 = ebx;
    l_2c = (uint32_t)((uint32_t)esi + 0x28u);
    eax = (uint32_t)esi + 0x28u;
    loc_28 = ebx;
    loc_2c = (uint32_t)esi + 0x28u;
    goto L_102a5628;
L_102a55f4:;
E_102a55f4:;
    if (!(loc_10_f < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_10_f, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = loc_10_f;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_10_f, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = loc_10_f;
    E_102a5609:;
        x0 = -x0;
    }
E_102a560b:;
    d16 = (double)((struct o_102a5450_12 *)arg_0x4)->f_34;
    if (!(x0 <= d16))
    {
        ecx = arg_0x4;
        goto L_102a5622;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d16, (*pnx_top), 0u, in_fswx));
    ecx = arg_0x4;
E_102a5619:;
    *(uint32_t *)&l_24 = 0u;
    l_28.f_0 = ebx;
    l_2c = (uint32_t)((uint32_t)esi + 0x28u);
    edx = (uint32_t)esi + 0x28u;
    loc_28 = ebx;
    loc_2c = (uint32_t)esi + 0x28u;
    goto L_102a5628;
L_102a5622:;
E_102a5622:;
    *(uint32_t *)&l_24 = (uint32_t)ebp;
    loc_24 = ebp;
    goto L_102a5623;
L_102a56ad:;
E_102a56ad:;
    d36 = (double)((struct o_102a5450_v1026 *)esi)->f_c_4;
    if (!(d36 < g_10340b78))
    {
        x0 = d36;
    E_102a56c7:;
        x0 = xi_fr(pnx_fcw, ((double)((struct o_102a5450_v1027 *)esi)->f_10_4) / x0);
    }
    else
    {
        x0 = d36;
    E_102a56bd:;
        x0 = g_10340ba0;
    }
E_102a56ca:;
    l_4 = (float)((float)((double)((float)x0)));
    d37 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((float)x0)));
    *(uint32_t *)&l_24 = (uint32_t)ecx;
    l_24 = (float)((float)((double)((float)d37)));
    t38 = arg_0x4;
    l_28.f_0 = t38;
    l_2c = (uint32_t)((uint32_t)esi + 0x20u);
    eax = t38;
    ecx = (uint32_t)esi + 0x20u;
    loc_4_f = (double)((float)x0);
    loc_28 = t38;
    loc_2c = (uint32_t)esi + 0x20u;
L_102a5777:;
E_102a5777:;
    *out_ecx = ecx;
    *out_edx = edx;
    sqmoMayaChannelLoad_inner_step_inner_step((struct o_10274440_0 *)((struct o_100bbd80_v181 *)loc_2c), loc_28, *(uint32_t *)&l_24);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    ecx = t39;
    edx = t40;
E_102a577c:;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_4_f = (double)l_4;
    loc_8_f = (double)l_8.f_0;
    loc_10_f = (double)l_10.f_0;
    loc_c_f = (double)l_c.f_0;
L_102a577f:;
E_102a577f:;
    if (((uint32_t)((struct o_102a5450_v1045 *)esi)->a_0[0].f_14_4 - 1u) > 7u)
    {
        eax = (uint32_t)((struct o_102a5450_v1045 *)esi)->a_0[0].f_14_4 - 1u;
        goto L_102a585d;
    }
    eax = (uint32_t)((struct o_102a5450_v1045 *)esi)->a_0[0].f_14_4 - 1u;
E_102a578c:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_102a5793;
        case 1:
            goto L_102a57c6;
        case 3:
            goto L_102a57d6;
        case 2:
            goto L_102a57e4;
        case 7:
            goto L_102a57f1;
        case 4:
            ;
        case 5:
            ;
        case 6:
            goto L_102a585d;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102a56e8:;
E_102a56e8:;
    *(uint32_t *)&l_24 = (uint32_t)cow_f2bits(loc_c_f);
    t35 = arg_0x4;
    l_28.f_0 = t35;
    l_2c = (uint32_t)((uint32_t)esi + 0x20u);
    eax = t35;
    ecx = (uint32_t)esi + 0x20u;
    edx = cow_f2bits(loc_c_f);
    loc_28 = t35;
    loc_2c = (uint32_t)esi + 0x20u;
    goto L_102a5777;
L_102a56f8:;
E_102a56f8:;
    d33 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * loc_4_f);
    *(uint32_t *)&l_24 = (uint32_t)ecx;
    l_24 = (float)((float)((double)((float)d33)));
L_102a576e:;
E_102a576e:;
    t34 = arg_0x4;
    l_28.f_0 = t34;
    l_2c = (uint32_t)((uint32_t)esi + 0x20u);
    eax = (uint32_t)esi + 0x20u;
    edx = t34;
    loc_28 = t34;
    loc_2c = (uint32_t)esi + 0x20u;
    goto L_102a5777;
L_102a5706:;
E_102a5706:;
    *(uint32_t *)&l_24 = 0u;
    t32 = arg_0x4;
    l_28.f_0 = t32;
    l_2c = (uint32_t)((uint32_t)esi + 0x20u);
    ecx = t32;
    edx = (uint32_t)esi + 0x20u;
    loc_28 = t32;
    loc_2c = (uint32_t)esi + 0x20u;
    goto L_102a5777;
L_102a5713:;
E_102a5713:;
    if (!(loc_c_f < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_c_f, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = loc_c_f;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_c_f, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = loc_c_f;
    E_102a5728:;
        x0 = -x0;
    }
E_102a572a:;
    d28 = (double)((struct o_102a5450_v1073 *)ebp)->f_34;
    if (x0 <= d28)
    {
        goto L_102a576c;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d28, (*pnx_top), 0u, in_fswx));
E_102a5734:;
    if (!(loc_8_f < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = loc_8_f;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = loc_8_f;
    E_102a5749:;
        x0 = -x0;
    }
E_102a574b:;
    d29 = (double)((struct o_102a5450_v1073 *)ebp)->f_34;
    if (x0 <= d29)
    {
        goto L_102a576c;
    }
E_102a5755:;
    d30 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * loc_4_f);
    *(uint32_t *)&l_24 = (uint32_t)ecx;
    l_24 = (float)((float)((double)((float)d30)));
    t31 = arg_0x4;
    l_28.f_0 = t31;
    l_2c = (uint32_t)((uint32_t)esi + 0x20u);
    eax = t31;
    ecx = (uint32_t)esi + 0x20u;
    loc_28 = t31;
    loc_2c = (uint32_t)esi + 0x20u;
    goto L_102a5777;
L_102a576c:;
E_102a576c:;
    *(uint32_t *)&l_24 = 0u;
    goto L_102a576e;
L_102a5793:;
E_102a5793:;
    d46 = (double)((struct o_102a5450_v1090 *)esi)->f_18_4;
    if (!(d46 < g_10340b78))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d46, g_10340b78, (*pnx_top), 1u, in_fswx));
        x0 = d46;
    E_102a57ad:;
        x0 = xi_fr(pnx_fcw, ((double)((struct o_102a5450_v1093 *)esi)->f_1c_4) / x0);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d46, g_10340b78, (*pnx_top), 1u, in_fswx));
        x0 = d46;
    E_102a57a3:;
        x0 = g_10340ba0;
    }
E_102a57b0:;
    *(uint32_t *)&l_24 = (uint32_t)ecx;
    d47 = (double)((float)xi_fr(pnx_fcw, x0 * loc_10_f));
    l_24 = (float)((float)d47);
    l_28.f_0 = (uint32_t)cow_f2bits(loc_10_f);
    l_2c = (uint32_t)((uint32_t)esi + 0x28u);
    ecx = cow_f2bits(loc_10_f);
    edx = (uint32_t)esi + 0x28u;
    loc_28 = cow_f2bits(loc_10_f);
    loc_2c = (uint32_t)esi + 0x28u;
L_102a5855:;
E_102a5855:;
    *out_eax = eax;
    *out_edx = edx;
    t48 = sqmoMayaChannelLoad_inner_step_inner_step((struct o_10274440_0 *)((struct o_100bbd80_v181 *)loc_2c), loc_28, *(uint32_t *)&l_24);
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
E_102a585a:;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
L_102a585d:;
E_102a585d:;
    if (ebx != 1u)
    {
        ecx = (uintptr_t)((struct o_102a5450_v972 *)esi);
        ebx = (uint32_t)ebx - 1u;
        esi = (uintptr_t)((struct o_102a5450_v1110 *)edi);
        edi = (uintptr_t)((((struct o_102a5450_v1110 *)edi) + (1)));
        goto L_102a564e;
    }
    ecx = (uintptr_t)((struct o_102a5450_v972 *)esi);
    esi = (uintptr_t)((struct o_102a5450_v1110 *)edi);
L_102a586b:;
E_102a586b:;
    d50 = xi_fr(pnx_fcw, ((double)((struct o_102a5450_v987 *)esi)->f_0_4) - ((double)((struct o_102a5450_v989 *)ecx)->f_0_4));
    l_8.f_0 = (float)((float)((double)((float)d50)));
    d51 = xi_fr(pnx_fcw, ((double)((struct o_102a5450_v987 *)esi)->a_0_48[0].f_4) - ((double)((struct o_102a5450_v989 *)ecx)->a_0_48[0].f_4));
    l_10.f_0 = (float)((float)((double)((float)d51)));
    if (((uint32_t)((struct o_102a5450_v987 *)esi)->a_0_48[0].f_8 - 1u) > 7u)
    {
        ebx = cow_f2bits((double)((float)d51));
        edi = cow_f2bits((double)((float)d50));
        loc_8_f = (double)((float)d50);
        loc_10_f = (double)((float)d51);
        goto L_102a591a;
    }
    eax = (uint32_t)((struct o_102a5450_v987 *)esi)->a_0_48[0].f_8 - 1u;
    ebx = cow_f2bits((double)((float)d51));
    edi = cow_f2bits((double)((float)d50));
    loc_8_f = (double)((float)d50);
    loc_10_f = (double)((float)d51);
E_102a5892:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_102a5899;
        case 2:
            goto L_102a58d9;
        case 7:
            goto L_102a58e2;
        case 1:
            ;
        case 3:
            goto L_102a590c;
        case 4:
            ;
        case 5:
            ;
        case 6:
            goto L_102a591a;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102a57c6:;
E_102a57c6:;
    *(uint32_t *)&l_24 = (uint32_t)cow_f2bits(loc_8_f);
    l_28.f_0 = (uint32_t)cow_f2bits(loc_10_f);
    l_2c = (uint32_t)((uint32_t)esi + 0x28u);
    eax = cow_f2bits(loc_8_f);
    ecx = cow_f2bits(loc_10_f);
    edx = (uint32_t)esi + 0x28u;
    loc_28 = cow_f2bits(loc_10_f);
    loc_2c = (uint32_t)esi + 0x28u;
    goto L_102a5855;
L_102a57d6:;
E_102a57d6:;
    *(uint32_t *)&l_24 = (uint32_t)ecx;
    d45 = (double)((float)xi_fr(pnx_fcw, loc_10_f * loc_4_f));
    l_24 = (float)((float)d45);
L_102a584c:;
E_102a584c:;
    l_28.f_0 = (uint32_t)cow_f2bits(loc_10_f);
    l_2c = (uint32_t)((uint32_t)esi + 0x28u);
    eax = cow_f2bits(loc_10_f);
    ecx = (uint32_t)esi + 0x28u;
    loc_28 = cow_f2bits(loc_10_f);
    loc_2c = (uint32_t)esi + 0x28u;
    goto L_102a5855;
L_102a57e4:;
E_102a57e4:;
    *(uint32_t *)&l_24 = 0u;
    l_28.f_0 = (uint32_t)cow_f2bits(loc_10_f);
    l_2c = (uint32_t)((uint32_t)esi + 0x28u);
    eax = (uint32_t)esi + 0x28u;
    edx = cow_f2bits(loc_10_f);
    loc_28 = cow_f2bits(loc_10_f);
    loc_2c = (uint32_t)esi + 0x28u;
    goto L_102a5855;
L_102a57f1:;
E_102a57f1:;
    if (!(loc_c_f < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_c_f, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = loc_c_f;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_c_f, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = loc_c_f;
    E_102a5806:;
        x0 = -x0;
    }
E_102a5808:;
    d42 = (double)((struct o_102a5450_v1073 *)ebp)->f_34;
    if (x0 <= d42)
    {
        goto L_102a584a;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d42, (*pnx_top), 0u, in_fswx));
E_102a5812:;
    if (!(loc_8_f < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = loc_8_f;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = loc_8_f;
    E_102a5827:;
        x0 = -x0;
    }
E_102a5829:;
    d43 = (double)((struct o_102a5450_v1073 *)ebp)->f_34;
    if (x0 <= d43)
    {
        goto L_102a584a;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d43, (*pnx_top), 0u, in_fswx));
E_102a5833:;
    *(uint32_t *)&l_24 = (uint32_t)ecx;
    d44 = (double)((float)xi_fr(pnx_fcw, loc_10_f * loc_4_f));
    l_24 = (float)((float)d44);
    l_28.f_0 = (uint32_t)cow_f2bits(loc_10_f);
    l_2c = (uint32_t)((uint32_t)esi + 0x28u);
    ecx = cow_f2bits(loc_10_f);
    edx = (uint32_t)esi + 0x28u;
    loc_28 = cow_f2bits(loc_10_f);
    loc_2c = (uint32_t)esi + 0x28u;
    goto L_102a5855;
L_102a584a:;
E_102a584a:;
    *(uint32_t *)&l_24 = 0u;
    goto L_102a584c;
L_102a5899:;
E_102a5899:;
    if (((struct o_102a5450_v1149 *)ebp)->f_30_1 != 0u)
    {
        goto L_102a591a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_102a5450_v1149 *)ebp)->f_30_1;
E_102a58a0:;
    d54 = (double)((struct o_102a5450_v1026 *)esi)->f_c_4;
    if (!(d54 < g_10340b78))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d54, g_10340b78, (*pnx_top), 1u, in_fswx));
        x0 = d54;
    E_102a58c7:;
        d56 = xi_fr(pnx_fcw, ((double)((struct o_102a5450_v1155 *)esi)->f_10_4) / x0);
        *(uint32_t *)&l_24 = (uint32_t)ecx;
        d57 = (double)((float)xi_fr(pnx_fcw, d56 * loc_8_f));
        l_24 = (float)((float)d57);
        l_28.f_0 = edi;
        l_2c = (uintptr_t)(&((struct o_102a5450_v1155 *)esi)->a_0_48[0].f_20);
        edx = (uintptr_t)(&((struct o_102a5450_v1155 *)esi)->a_0_48[0].f_20);
        loc_28 = edi;
        loc_2c = (uintptr_t)(&((struct o_102a5450_v1155 *)esi)->a_0_48[0].f_20);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d54, g_10340b78, (*pnx_top), 1u, in_fswx));
        x0 = d54;
    E_102a58b0:;
        d55 = xi_fr(pnx_fcw, g_10340ba0 * loc_8_f);
        *(uint32_t *)&l_24 = (uint32_t)ecx;
        l_24 = (float)((float)((double)((float)d55)));
        l_28.f_0 = edi;
        l_2c = (uint32_t)((uint32_t)esi + 0x20u);
        edx = (uint32_t)esi + 0x20u;
        loc_28 = edi;
        loc_2c = (uint32_t)esi + 0x20u;
    }
L_102a5912:;
E_102a5912:;
    *out_ecx = ecx;
    *out_edx = edx;
    sqmoMayaChannelLoad_inner_step_inner_step((struct o_10274440_0 *)((struct o_100bbd80_v181 *)loc_2c), loc_28, *(uint32_t *)&l_24);
    t58 = (*out_ecx);
    t59 = (*out_edx);
    ecx = t58;
    edx = t59;
E_102a5917:;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_8_f = (double)l_8.f_0;
    loc_10_f = (double)l_10.f_0;
L_102a591a:;
E_102a591a:;
    if (((uint32_t)((struct o_102a5450_v1045 *)esi)->a_0[0].f_14_4 - 1u) > 7u)
    {
        goto L_102a59c1;
    }
    eax = (uint32_t)((struct o_102a5450_v1045 *)esi)->a_0[0].f_14_4 - 1u;
E_102a5927:;
    switch ((uint32_t)eax)
    {
        case 1:
            goto L_102a54a2;
        case 0:
            goto L_102a592e;
        case 7:
            goto L_102a598e;
        case 2:
            goto L_102a59af;
        case 3:
            goto L_102a59b3;
        case 4:
            ;
        case 5:
            ;
        case 6:
            goto L_102a59c1;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102a58d9:;
E_102a58d9:;
    *(uint32_t *)&l_24 = 0u;
    l_28.f_0 = edi;
    l_2c = (uint32_t)((uint32_t)esi + 0x20u);
    ecx = (uint32_t)esi + 0x20u;
    loc_28 = edi;
    loc_2c = (uint32_t)esi + 0x20u;
    goto L_102a5912;
L_102a58e2:;
E_102a58e2:;
    if (!(loc_10_f < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_10_f, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = loc_10_f;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_10_f, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = loc_10_f;
    E_102a58f7:;
        x0 = -x0;
    }
E_102a58f9:;
    d53 = (double)((struct o_102a5450_v1073 *)ebp)->f_34;
    if (!(x0 <= d53))
    {
        goto L_102a590c;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d53, (*pnx_top), 0u, in_fswx));
E_102a5903:;
    *(uint32_t *)&l_24 = 0u;
    l_28.f_0 = edi;
    l_2c = (uint32_t)((uint32_t)esi + 0x20u);
    edx = (uint32_t)esi + 0x20u;
    loc_28 = edi;
    loc_2c = (uint32_t)esi + 0x20u;
    goto L_102a5912;
L_102a590c:;
E_102a590c:;
    *(uint32_t *)&l_24 = (uint32_t)ebx;
    l_28.f_0 = edi;
    l_2c = (uint32_t)((uint32_t)esi + 0x20u);
    eax = (uint32_t)esi + 0x20u;
    loc_28 = edi;
    loc_2c = (uint32_t)esi + 0x20u;
    goto L_102a5912;
L_102a592e:;
E_102a592e:;
    if (((struct o_102a5450_v1149 *)ebp)->f_30_1 != 0u)
    {
        goto L_102a59c1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_102a5450_v1149 *)ebp)->f_30_1;
E_102a5939:;
    d62 = (double)((struct o_102a5450_v1026 *)esi)->f_c_4;
    if (!(d62 < g_10340b78))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d62, g_10340b78, (*pnx_top), 1u, in_fswx));
        x0 = d62;
        goto L_102a596e;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d62, g_10340b78, (*pnx_top), 1u, in_fswx));
    x0 = d62;
E_102a5949:;
    d63 = xi_fr(pnx_fcw, g_10340ba0 * loc_8_f);
    *(uint32_t *)&l_24 = (uint32_t)ecx;
    l_24 = (float)((float)((double)((float)d63)));
    l_28.f_0 = edi;
    l_2c = (uintptr_t)(&((struct o_102a5450_v1214 *)esi)->a_0[0].f_20);
    sqmoMayaChannelLoad_inner_step_inner_step((struct o_10274440_0 *)(&((struct o_102a5450_v1214 *)esi)->a_0[0].f_20), edi, cow_f2bits((double)((float)d63)));
E_102a5963:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    return;
L_102a596e:;
E_102a596e:;
    d64 = xi_fr(pnx_fcw, ((double)((struct o_102a5450_v1155 *)esi)->f_10_4) / x0);
    *(uint32_t *)&l_24 = (uint32_t)ecx;
    d65 = (double)((float)xi_fr(pnx_fcw, d64 * loc_8_f));
    l_24 = (float)((float)d65);
    l_28.f_0 = edi;
    l_2c = (uintptr_t)(&((struct o_102a5450_v1155 *)esi)->a_0_48[0].f_20);
    sqmoMayaChannelLoad_inner_step_inner_step((struct o_10274440_0 *)(&((struct o_102a5450_v1155 *)esi)->a_0_48[0].f_20), edi, cow_f2bits(d65));
E_102a5983:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    return;
L_102a598e:;
E_102a598e:;
    if (!(loc_10_f < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_10_f, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = loc_10_f;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_10_f, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = loc_10_f;
    E_102a59a3:;
        x0 = -x0;
    }
E_102a59a5:;
    d61 = (double)((struct o_102a5450_v1073 *)ebp)->f_34;
    if (!(x0 <= d61))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d61, (*pnx_top), 0u, in_fswx));
        goto L_102a59b3;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d61, (*pnx_top), 0u, in_fswx));
L_102a59af:;
E_102a59af:;
    *(uint32_t *)&l_24 = 0u;
    loc_24 = 0u;
L_102a59b4:;
E_102a59b4:;
    l_28.f_0 = edi;
    l_2c = (uintptr_t)(&((struct o_102a5450_v1233 *)esi)->a_0[0].f_28);
    sqmoMayaChannelLoad_inner_step_inner_step((struct o_10274440_0 *)(&((struct o_102a5450_v1233 *)esi)->a_0[0].f_28), edi, loc_24);
E_102a59be:;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
L_102a59c1:;
E_102a59c1:;
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return;
L_102a59b3:;
E_102a59b3:;
    *(uint32_t *)&l_24 = (uint32_t)ebx;
    loc_24 = ebx;
    goto L_102a59b4;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelLoad_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a11) sqmoMayaChannelLoad_inner_step(((a0) == 0x102a546au ? 1u : (a0) == 0x102a5475u ? 2u : (a0) == 0x102a547au ? 3u : (a0) == 0x102a547fu ? 4u : (a0) == 0x102a548fu ? 5u : (a0) == 0x102a5492u ? 6u : (a0) == 0x102a5498u ? 7u : (a0) == 0x102a54a2u ? 8u : (a0) == 0x102a54b2u ? 9u : (a0) == 0x102a54bdu ? 10u : (a0) == 0x102a54e5u ? 11u : (a0) == 0x102a54ecu ? 12u : (a0) == 0x102a54fcu ? 13u : (a0) == 0x102a550bu ? 14u : (a0) == 0x102a551bu ? 15u : (a0) == 0x102a5532u ? 16u : (a0) == 0x102a5544u ? 17u : (a0) == 0x102a554cu ? 18u : (a0) == 0x102a5550u ? 19u : (a0) == 0x102a5565u ? 20u : (a0) == 0x102a5567u ? 21u : (a0) == 0x102a5575u ? 22u : (a0) == 0x102a557eu ? 23u : (a0) == 0x102a557fu ? 24u : (a0) == 0x102a5584u ? 25u : (a0) == 0x102a5589u ? 26u : (a0) == 0x102a558cu ? 27u : (a0) == 0x102a5599u ? 28u : (a0) == 0x102a55a0u ? 29u : (a0) == 0x102a55afu ? 30u : (a0) == 0x102a55bfu ? 31u : (a0) == 0x102a55d6u ? 32u : (a0) == 0x102a55e8u ? 33u : (a0) == 0x102a55f0u ? 34u : (a0) == 0x102a55f4u ? 35u : (a0) == 0x102a5609u ? 36u : (a0) == 0x102a560bu ? 37u : (a0) == 0x102a5619u ? 38u : (a0) == 0x102a5622u ? 39u : (a0) == 0x102a5623u ? 40u : (a0) == 0x102a5628u ? 41u : (a0) == 0x102a562du ? 42u : (a0) == 0x102a5630u ? 43u : (a0) == 0x102a564bu ? 44u : (a0) == 0x102a564eu ? 45u : (a0) == 0x102a565fu ? 46u : (a0) == 0x102a5669u ? 47u : (a0) == 0x102a5671u ? 48u : (a0) == 0x102a56a6u ? 49u : (a0) == 0x102a56adu ? 50u : (a0) == 0x102a56bdu ? 51u : (a0) == 0x102a56c7u ? 52u : (a0) == 0x102a56cau ? 53u : (a0) == 0x102a56e8u ? 54u : (a0) == 0x102a56f8u ? 55u : (a0) == 0x102a5706u ? 56u : (a0) == 0x102a5713u ? 57u : (a0) == 0x102a5728u ? 58u : (a0) == 0x102a572au ? 59u : (a0) == 0x102a5734u ? 60u : (a0) == 0x102a5749u ? 61u : (a0) == 0x102a574bu ? 62u : (a0) == 0x102a5755u ? 63u : (a0) == 0x102a576cu ? 64u : (a0) == 0x102a576eu ? 65u : (a0) == 0x102a5777u ? 66u : (a0) == 0x102a577cu ? 67u : (a0) == 0x102a577fu ? 68u : (a0) == 0x102a578cu ? 69u : (a0) == 0x102a5793u ? 70u : (a0) == 0x102a57a3u ? 71u : (a0) == 0x102a57adu ? 72u : (a0) == 0x102a57b0u ? 73u : (a0) == 0x102a57c6u ? 74u : (a0) == 0x102a57d6u ? 75u : (a0) == 0x102a57e4u ? 76u : (a0) == 0x102a57f1u ? 77u : (a0) == 0x102a5806u ? 78u : (a0) == 0x102a5808u ? 79u : (a0) == 0x102a5812u ? 80u : (a0) == 0x102a5827u ? 81u : (a0) == 0x102a5829u ? 82u : (a0) == 0x102a5833u ? 83u : (a0) == 0x102a584au ? 84u : (a0) == 0x102a584cu ? 85u : (a0) == 0x102a5855u ? 86u : (a0) == 0x102a585au ? 87u : (a0) == 0x102a585du ? 88u : (a0) == 0x102a586bu ? 89u : (a0) == 0x102a5892u ? 90u : (a0) == 0x102a5899u ? 91u : (a0) == 0x102a58a0u ? 92u : (a0) == 0x102a58b0u ? 93u : (a0) == 0x102a58c7u ? 94u : (a0) == 0x102a58d9u ? 95u : (a0) == 0x102a58e2u ? 96u : (a0) == 0x102a58f7u ? 97u : (a0) == 0x102a58f9u ? 98u : (a0) == 0x102a5903u ? 99u : (a0) == 0x102a590cu ? 100u : (a0) == 0x102a5912u ? 101u : (a0) == 0x102a5917u ? 102u : (a0) == 0x102a591au ? 103u : (a0) == 0x102a5927u ? 104u : (a0) == 0x102a592eu ? 105u : (a0) == 0x102a5939u ? 106u : (a0) == 0x102a5949u ? 107u : (a0) == 0x102a5963u ? 108u : (a0) == 0x102a596eu ? 109u : (a0) == 0x102a5983u ? 110u : (a0) == 0x102a598eu ? 111u : (a0) == 0x102a59a3u ? 112u : (a0) == 0x102a59a5u ? 113u : (a0) == 0x102a59afu ? 114u : (a0) == 0x102a59b3u ? 115u : (a0) == 0x102a59b4u ? 116u : (a0) == 0x102a59beu ? 117u : (a0) == 0x102a59c1u ? 118u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_102a5450_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_102a5450_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
