/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aca50 */
#define XI_TYPED
#include "sqshTriStripZSort_inner_step_102aca50.h"

void sqshTriStripZSort_inner_step(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_edx, struct o_10003710_t3 *in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    double d5;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    struct o_102ac730_v169 *t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            ecx = in_ecx;
            edx = in_edx;
            *out_edi = l_10.f_0;
            goto E_102aca64;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            *out_edi = l_10.f_0;
            goto E_102aca6d;
        case 3:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            ebp = in_ebp;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_102aca7c;
        case 4:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            ebp = in_ebp;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_102acaa9;
        case 5:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            ebp = in_ebp;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_102acaab;
        case 6:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            ebp = in_ebp;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_102acab7;
        case 7:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            ebp = in_ebp;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_102acaf2;
        case 8:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            ebp = in_ebp;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_102acb36;
        case 9:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            edi = in_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_10.f_0;
            goto E_102acb39;
        default:
            break;
    }
    if (((int32_t)arg1) < ((int32_t)arg2))
    {
    E_102aca64:;
        if (((int32_t)((uint32_t)arg1 + 1u)) < ((int32_t)arg2))
        {
        E_102aca6d:;
            t1 = ((uint32_t)arg1 * 0xcu) + 0x14u;
            ebx = t1;
            ebp = t1;
            edi = (uint32_t)arg1 + 1u;
        L_102aca7c:;
        E_102aca7c:;
            t2 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 - 4 + ((int32_t)((uint32_t)ebx))));
            t3 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 - 8 + ((int32_t)((uint32_t)ebx))));
            t4 = *(uint32_t *)&g_109aaab8->a_0[(int32_t)((uint32_t)ebx)];
            if (((int32_t)ebp) < 20)
            {
                edx = (uint32_t)edi - 1u;
                esi = (uintptr_t)g_109aaac4;
                loc_8 = t2;
                loc_c = t3;
                loc_4 = t4;
                x0 = (double)g_109aaac4->a_0[(int32_t)((uint32_t)edi)];
            }
            else
            {
                eax = t4;
                edx = (uint32_t)edi - 1u;
                esi = (uintptr_t)g_109aaac4;
                loc_8 = t2;
                loc_c = t3;
                loc_4 = t4;
                x0 = (double)g_109aaac4->a_0[(int32_t)((uint32_t)edi)];
            E_102acaa9:;
                ecx = ebp;
            L_102acaab:;
            E_102acaab:;
                d5 = (double)((float *)esi)[(int32_t)((uint32_t)edx)];
                if ((xi_fsw(x0, d5, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                {
                    goto L_102acaf2;
                }
            E_102acab7:;
                t6 = ((struct o_102aca50_v77 *)esi)->a_0[(int32_t)((uint32_t)edx)];
                ((struct o_102aca50_v77 *)esi)->a_4[(int32_t)((uint32_t)edx)] = t6;
                t7 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 - 20 + ((int32_t)((uint32_t)ecx))));
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 - 8 + ((int32_t)((uint32_t)ecx)))) = t7;
                t8 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 - 16 + ((int32_t)((uint32_t)ecx))));
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 - 4 + ((int32_t)((uint32_t)ecx)))) = t8;
                t9 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 - 12 + ((int32_t)((uint32_t)ecx))));
                t10 = g_109aaab8;
                *(uint32_t *)&t10->a_0[(int32_t)((uint32_t)ecx)] = t9;
                if (((int32_t)((uint32_t)edx - 1u)) >= 0)
                {
                    eax = (uintptr_t)t10;
                    ecx = (uint32_t)ecx - 0xcu;
                    edx = (uint32_t)edx - 1u;
                    esi = (uintptr_t)g_109aaac4;
                    goto L_102acaab;
                }
                edx = (uint32_t)edx - 1u;
                esi = (uintptr_t)g_109aaac4;
            }
        L_102acaf2:;
        E_102acaf2:;
            ((struct o_102aca50_v97 *)esi)->a_4[(int32_t)((uint32_t)edx)] = (float)((float)x0);
            *(uint32_t *)((unsigned char *)g_109aaab8 + 12 + ((int32_t)((uint32_t)edx)) * 12) = loc_c;
            *(uint32_t *)((unsigned char *)g_109aaab8 + 16 + ((int32_t)((uint32_t)edx)) * 12) = loc_8;
            *(uint32_t *)((unsigned char *)g_109aaab8 + 20 + ((int32_t)((uint32_t)edx)) * 12) = loc_4;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg2))
            {
                ebx = (uint32_t)ebx + 0xcu;
                ebp = (uint32_t)ebp + 0xcu;
                edi = (uint32_t)edi + 1u;
                goto L_102aca7c;
            }
        E_102acb36:;
        }
    }
E_102acb39:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshTriStripZSort_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) sqshTriStripZSort_inner_step(((a0) == 0x102aca64u ? 1u : (a0) == 0x102aca6du ? 2u : (a0) == 0x102aca7cu ? 3u : (a0) == 0x102acaa9u ? 4u : (a0) == 0x102acaabu ? 5u : (a0) == 0x102acab7u ? 6u : (a0) == 0x102acaf2u ? 7u : (a0) == 0x102acb36u ? 8u : (a0) == 0x102acb39u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10003710_t3 *)(uintptr_t)(a9), (a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))
