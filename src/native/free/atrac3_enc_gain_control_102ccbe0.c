/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ccbe0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "atrac3_enc_gain_control_102ccbe0.h"

uint32_t atrac3_enc_gain_control(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_ecx, struct o_10003710_v59 *in_edi, uint32_t in_edx, struct o_10003710_v59 *in_esi, uint32_t in_fswx, uintptr_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
    uint32_t reg_eax = in_eax;
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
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
    double d34;
    double d35;
    double d36;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    double loc_4_f;
    double loc_8_f;
    uintptr_t t3;
    uint32_t t33;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccc19;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccc29;
        case 3:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccc2b;
        case 4:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccc30;
        case 5:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccc33;
        case 6:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccc38;
        case 7:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccc40;
        case 8:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccc46;
        case 9:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccc4c;
        case 10:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccc6a;
        case 11:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccc8c;
        case 12:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccc99;
        case 13:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102cccab;
        case 14:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102cccb5;
        case 15:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102cccd9;
        case 16:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102cccdb;
        case 17:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccd14;
        case 18:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccd2d;
        case 19:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccd44;
        case 20:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccd4c;
        case 21:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccd68;
        case 22:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccd81;
        case 23:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccd98;
        case 24:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccda2;
        case 25:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccdb3;
        case 26:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccdc4;
        case 27:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccdd9;
        case 28:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccdee;
        case 29:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccdfb;
        case 30:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102cce02;
        case 31:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102cce1f;
        case 32:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102cce33;
        case 33:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102cce50;
        case 34:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102cce64;
        case 35:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccea4;
        case 36:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccee1;
        case 37:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102cceee;
        case 38:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ccf13;
        default:
            break;
    }
    if (((int32_t)arg_0x8) < ((int32_t)((struct o_102ccbe0_9 *)arg_0x4)->f_b64))
    {
        eax = ((struct o_102ccbe0_9 *)arg_0x4)->a_b78[(int32_t)arg_0x8];
        ecx = (uintptr_t)((struct o_102ccbe0_9 *)arg_0x4);
        edx = arg_0x8;
        ebx = ((struct o_102ccbe0_9 *)arg_0x4)->a_b68[(int32_t)arg_0x8];
        esi = (uintptr_t)(((unsigned char *)((struct o_102ccbe0_9 *)arg_0x4) + XI_BY(0xc80, 0xc84) + ((int32_t)arg_0x8) * 4));
        edi = (uintptr_t)(((unsigned char *)((struct o_102ccbe0_9 *)arg_0x4) + XI_BY(0x39f0, 0x39f4) + ((int32_t)arg_0x8) * 4));
        goto L_102cccb5;
    }
    eax = ((struct o_102ccbe0_9 *)arg_0x4)->a_b78[(int32_t)arg_0x8];
    ecx = (uintptr_t)((struct o_102ccbe0_9 *)arg_0x4);
    esi = (uintptr_t)(((unsigned char *)((struct o_102ccbe0_9 *)arg_0x4) + XI_BY(0xc80, 0xc84) + ((int32_t)arg_0x8) * 4));
    edi = (uintptr_t)(((unsigned char *)((struct o_102ccbe0_9 *)arg_0x4) + XI_BY(0x39f0, 0x39f4) + ((int32_t)arg_0x8) * 4));
E_102ccc19:;
    if (((int32_t)eax) >= 0)
    {
        edx = ((struct o_102ccbe0_v240 *)ecx)->f_b88;
        ecx = ((struct o_102ccbe0_v240 *)ecx)->f_b8c;
    }
    else
    {
        edx = ((struct o_102ccbe0_v240 *)ecx)->f_b88;
        ecx = ((struct o_102ccbe0_v240 *)ecx)->f_b8c;
    E_102ccc29:;
        eax = -eax;
    }
E_102ccc2b:;
    if (eax == 0u)
    {
        goto L_102ccc40;
    }
E_102ccc30:;
    if (eax == 1u)
    {
        goto L_102ccc46;
    }
    eax = eax - 1u;
E_102ccc33:;
    if (eax == 2u)
    {
    E_102ccc38:;
        ecx = (uint32_t)ecx & 7u;
        edx = edx & 7u;
    }
L_102ccc4c:;
E_102ccc4c:;
    d1 = xi_fr(pnx_fcw, ((double)g_103439b8[(int32_t)edx]) - ((double)g_103439b8[(int32_t)((uint32_t)ecx)]));
    d2 = (double)g_103439b8[(int32_t)((uint32_t)ecx)];
    arg_0x4 = 0xfffffff8u;
    x1 = xi_fr(pnx_fcw, d1 * ((double)g_1032a3bc));
    x0 = d2;
L_102ccc6a:;
E_102ccc6a:;
    t3 = (uint32_t)arg_0x4 + 1u;
    t4 = arg_0x4;
    d5 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * x1);
    d6 = xi_fr(pnx_fcw, ((double)((struct o_10045800_v30 *)edi)->f_0) + ((double)((struct o_10045800_v30 *)esi)->f_0));
    arg_0x4 = t3;
    ((struct o_10045800_v30 *)esi)->f_0 = (float)((float)xi_fr(pnx_fcw, d6 / xi_fr(pnx_fcw, x0 - d5)));
    if (((int32_t)((uint32_t)t4 + 1u)) < 0)
    {
        esi = (uintptr_t)((((struct o_10045800_v30 *)esi) + (1)));
        edi = (uintptr_t)((((struct o_10045800_v30 *)edi) + (1)));
        goto L_102ccc6a;
    }
    esi = (uintptr_t)((((struct o_10045800_v30 *)esi) + (1)));
    edi = (uintptr_t)((((struct o_10045800_v30 *)edi) + (1)));
E_102ccc8c:;
    eax = 0xf8u;
    x0 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
L_102ccc99:;
E_102ccc99:;
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10045800_v30 *)edi)->f_0) + ((double)((struct o_10045800_v30 *)esi)->f_0)) * x0);
    ((struct o_10045800_v30 *)esi)->f_0 = (float)((float)d7);
    if (eax != 1u)
    {
        eax = eax - 1u;
        esi = (uintptr_t)((((struct o_10045800_v30 *)esi) + (1)));
        edi = (uintptr_t)((((struct o_10045800_v30 *)edi) + (1)));
        goto L_102ccc99;
    }
E_102cccab:;
    return reg_eax;
L_102ccc40:;
E_102ccc40:;
    ecx = (uint32_t)ecx ^ 8u;
    edx = edx ^ 8u;
L_102ccc46:;
E_102ccc46:;
    ecx = (uint32_t)ecx + 8u;
    edx = edx + 8u;
    goto L_102ccc4c;
L_102cccb5:;
E_102cccb5:;
    d8 = (double)((struct o_102ccbe0_v277 *)ecx)->a_bb0[(int32_t)edx].f_0;
    arg_0x4 = xi_as_u32((float)((float)d8));
    d9 = (double)((struct o_102ccbe0_v277 *)ecx)->a_bb0[(int32_t)edx].f_4;
    arg_0x8 = xi_as_u32((float)((float)d9));
    if (((int32_t)eax) < 0)
    {
    E_102cccd9:;
        eax = -eax;
    }
E_102cccdb:;
    d10 = (double)((float)((double)g_103439a0[(int32_t)ebx]));
    d11 = (double)((float)((double)g_103439a4[(int32_t)ebx]));
    d12 = (double)g_103439a4[(int32_t)eax];
    d13 = (double)g_103439a0[(int32_t)eax];
    ((struct o_102ccbe0_v287 *)ecx)->a_ba0[(int32_t)edx] = 0x3f800000u;
    if (eax != 3u)
    {
        loc_8_f = d10;
        loc_4_f = d11;
        x1 = d12;
        x0 = d13;
    }
    else
    {
        loc_8_f = d10;
        loc_4_f = d11;
        x1 = d12;
        x0 = d13;
    E_102ccd14:;
        d14 = (double)xi_as_f32(arg_0x8);
        d15 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * g_10343d88);
        if ((xi_fsw(d14, d15, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d14, d15, (*pnx_top), 2u, in_fswx) & 0x4100u;
            goto L_102ccd68;
        }
        eax = xi_fsw(d14, d15, (*pnx_top), 2u, in_fswx) & 0x4100u;
    E_102ccd2d:;
        d16 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)g_1032a344));
        d17 = (double)xi_as_f32(arg_0x8);
        if ((xi_fsw(d16, d17, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d16, d17, (*pnx_top), 2u, in_fswx) & 0x4100u;
            goto L_102ccd68;
        }
        eax = xi_fsw(d16, d17, (*pnx_top), 2u, in_fswx) & 0x4100u;
    E_102ccd44:;
        x2 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) - ((double)xi_as_f32((uint32_t)arg_0x4)));
    L_102ccd4c:;
    E_102ccd4c:;
        d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * ((double)g_10343d80)) / xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) + ((double)xi_as_f32((uint32_t)arg_0x4))));
        ((struct o_102ccbe0_v304 *)ecx)->a_ba0[(int32_t)edx] = (float)((float)d22);
    }
L_102cce02:;
E_102cce02:;
    d29 = xi_fr(pnx_fcw, ((double)((struct o_102ccbe0_v306 *)ecx)->a_ba0[(int32_t)edx]) - ((double)((struct o_102ccbe0_v306 *)ecx)->a_b90[(int32_t)edx]));
    if ((xi_fsw(d29, g_1033cd90, (*pnx_top), 2u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d29, g_1033cd90, (*pnx_top), 2u, in_fswx) & 0x100u;
    }
    else
    {
        eax = xi_fsw(d29, g_1033cd90, (*pnx_top), 2u, in_fswx) & 0x100u;
    E_102cce1f:;
        d30 = xi_fr(pnx_fcw, ((double)((struct o_102ccbe0_v306 *)ecx)->a_b90[(int32_t)edx]) + g_1033cd90);
        ((struct o_102ccbe0_v306 *)ecx)->a_ba0[(int32_t)edx] = (float)((float)d30);
    }
E_102cce33:;
    d31 = xi_fr(pnx_fcw, ((double)((struct o_102ccbe0_v306 *)ecx)->a_b90[(int32_t)edx]) - ((double)((struct o_102ccbe0_v306 *)ecx)->a_ba0[(int32_t)edx]));
    if ((xi_fsw(d31, g_1033cd90, (*pnx_top), 2u, in_fswx) & 0x100u) == 0u)
    {
    E_102cce50:;
        d32 = xi_fr(pnx_fcw, ((double)((struct o_102ccbe0_v306 *)ecx)->a_b90[(int32_t)edx]) - g_1033cd90);
        ((struct o_102ccbe0_v306 *)ecx)->a_ba0[(int32_t)edx] = (float)((float)d32);
    }
E_102cce64:;
    t33 = *(uint32_t *)&((struct o_102ccbe0_v306 *)ecx)->a_ba0[(int32_t)edx];
    d34 = xi_fr(pnx_fcw, loc_4_f * ((double)((struct o_102ccbe0_v306 *)ecx)->a_b90[(int32_t)edx]));
    d35 = xi_fr(pnx_fcw, x1 * ((double)((struct o_102ccbe0_v306 *)ecx)->a_ba0[(int32_t)edx]));
    arg_0x4 = 0xfffffff8u;
    *(uint32_t *)&((struct o_102ccbe0_v306 *)ecx)->a_b90[(int32_t)edx] = t33;
    d36 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f - x0) * ((double)g_1032a3bc)));
    loc_8_f = d36;
    x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d34 - d35) * ((double)g_1032a3bc));
    x1 = d35;
L_102ccea4:;
E_102ccea4:;
    t37 = (uint32_t)arg_0x4 + 1u;
    t38 = arg_0x4;
    d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10045800_v30 *)edi)->f_0) + ((double)((struct o_10045800_v30 *)esi)->f_0)) * ((double)g_10329a08));
    d40 = (double)((struct o_10045800_v30 *)esi)->f_0;
    arg_0x4 = t37;
    ((struct o_10045800_v30 *)edi)->f_0 = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - xi_fr(pnx_fcw, loc_8_f * ((double)((int32_t)t38)))) * d39)) / xi_fr(pnx_fcw, x1 - xi_fr(pnx_fcw, ((double)((int32_t)t38)) * x2))));
    ((struct o_10045800_v30 *)esi)->f_0 = (float)((float)d39);
    if (((int32_t)((uint32_t)t38 + 1u)) < 0)
    {
        esi = (uintptr_t)((((struct o_10045800_v30 *)esi) + (1)));
        edi = (uintptr_t)((((struct o_10045800_v30 *)edi) + (1)));
        goto L_102ccea4;
    }
    esi = (uintptr_t)((((struct o_10045800_v30 *)esi) + (1)));
    edi = (uintptr_t)((((struct o_10045800_v30 *)edi) + (1)));
E_102ccee1:;
    eax = 0xf8u;
    x1 = xi_fr(pnx_fcw, ((double)g_1032961c) / x1);
L_102cceee:;
E_102cceee:;
    d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10045800_v30 *)edi)->f_0) + ((double)((struct o_10045800_v30 *)esi)->f_0)) * ((double)g_10329a08));
    d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10045800_v30 *)esi)->f_0) - xi_fr(pnx_fcw, d41 * x0)) * x1);
    d43 = (double)((struct o_10045800_v30 *)esi)->f_0;
    ((struct o_10045800_v30 *)edi)->f_0 = (float)((float)d42);
    ((struct o_10045800_v30 *)esi)->f_0 = (float)((float)d41);
    if (eax != 1u)
    {
        eax = eax - 1u;
        esi = (uintptr_t)((((struct o_10045800_v30 *)esi) + (1)));
        edi = (uintptr_t)((((struct o_10045800_v30 *)edi) + (1)));
        goto L_102cceee;
    }
E_102ccf13:;
    return reg_eax;
L_102ccd68:;
E_102ccd68:;
    d18 = (double)xi_as_f32((uint32_t)arg_0x4);
    d19 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * g_10343d88);
    if ((xi_fsw(d18, d19, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d18, d19, (*pnx_top), 2u, in_fswx) & 0x4100u;
        goto L_102ccda2;
    }
    eax = xi_fsw(d18, d19, (*pnx_top), 2u, in_fswx) & 0x4100u;
E_102ccd81:;
    d20 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)g_1032a344));
    d21 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d20, d21, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d20, d21, (*pnx_top), 2u, in_fswx) & 0x4100u;
        goto L_102ccda2;
    }
    eax = xi_fsw(d20, d21, (*pnx_top), 2u, in_fswx) & 0x4100u;
E_102ccd98:;
    x2 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - ((double)xi_as_f32(arg_0x8)));
    goto L_102ccd4c;
L_102ccda2:;
E_102ccda2:;
    d23 = (double)xi_as_f32(arg_0x8);
    if (d23 == g_1032a108)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d23, g_1032a108, (*pnx_top), 2u, in_fswx));
        goto L_102ccdfb;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d23, g_1032a108, (*pnx_top), 2u, in_fswx));
E_102ccdb3:;
    d24 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (d24 == g_1032a108)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d24, g_1032a108, (*pnx_top), 2u, in_fswx));
        goto L_102ccdfb;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d24, g_1032a108, (*pnx_top), 2u, in_fswx));
E_102ccdc4:;
    d25 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)g_1032a344));
    d26 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (d25 <= d26)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, d26, (*pnx_top), 2u, in_fswx));
        goto L_102ccdee;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, d26, (*pnx_top), 2u, in_fswx));
E_102ccdd9:;
    d27 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)g_1032a344));
    d28 = (double)xi_as_f32(arg_0x8);
    if (!(d27 <= d28))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d27, d28, (*pnx_top), 2u, in_fswx));
        goto L_102ccdfb;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d27, d28, (*pnx_top), 2u, in_fswx));
L_102ccdee:;
E_102ccdee:;
    ((struct o_102ccbe0_v287 *)ecx)->a_ba0[(int32_t)edx] = 0x3fd55555u;
    goto L_102cce02;
L_102ccdfb:;
E_102ccdfb:;
    ((struct o_102ccbe0_v287 *)ecx)->a_ba0[(int32_t)edx] = 0x3f800000u;
    goto L_102cce02;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_gain_control(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) atrac3_enc_gain_control(((a0) == 0x102ccc19u ? 1u : (a0) == 0x102ccc29u ? 2u : (a0) == 0x102ccc2bu ? 3u : (a0) == 0x102ccc30u ? 4u : (a0) == 0x102ccc33u ? 5u : (a0) == 0x102ccc38u ? 6u : (a0) == 0x102ccc40u ? 7u : (a0) == 0x102ccc46u ? 8u : (a0) == 0x102ccc4cu ? 9u : (a0) == 0x102ccc6au ? 10u : (a0) == 0x102ccc8cu ? 11u : (a0) == 0x102ccc99u ? 12u : (a0) == 0x102cccabu ? 13u : (a0) == 0x102cccb5u ? 14u : (a0) == 0x102cccd9u ? 15u : (a0) == 0x102cccdbu ? 16u : (a0) == 0x102ccd14u ? 17u : (a0) == 0x102ccd2du ? 18u : (a0) == 0x102ccd44u ? 19u : (a0) == 0x102ccd4cu ? 20u : (a0) == 0x102ccd68u ? 21u : (a0) == 0x102ccd81u ? 22u : (a0) == 0x102ccd98u ? 23u : (a0) == 0x102ccda2u ? 24u : (a0) == 0x102ccdb3u ? 25u : (a0) == 0x102ccdc4u ? 26u : (a0) == 0x102ccdd9u ? 27u : (a0) == 0x102ccdeeu ? 28u : (a0) == 0x102ccdfbu ? 29u : (a0) == 0x102cce02u ? 30u : (a0) == 0x102cce1fu ? 31u : (a0) == 0x102cce33u ? 32u : (a0) == 0x102cce50u ? 33u : (a0) == 0x102cce64u ? 34u : (a0) == 0x102ccea4u ? 35u : (a0) == 0x102ccee1u ? 36u : (a0) == 0x102cceeeu ? 37u : (a0) == 0x102ccf13u ? 38u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct o_10003710_v59 *)(uintptr_t)(a4), (a5), (struct o_10003710_v59 *)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))
