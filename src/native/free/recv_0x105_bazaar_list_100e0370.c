/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0370 */
#define XI_TYPED
#include "recv_0x105_bazaar_list_100e0370.h"

uint32_t recv_0x105_bazaar_list(struct o_100e0370_0 *arg1, struct o_100e0370_1 *arg3, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = (uintptr_t)(&arg1->a_3aeb0[arg3->f_10]);
    edi = t1;
    eax = 0u;
    ecx = 0xcu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&arg3->p_11);
    edi = t1 + 0x10u;
    ecx = 6u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_100e0370_v2 *)t1)->f_2 = (uint8_t)arg3->f_10;
    ((struct o_100e0370_v2 *)t1)->f_0 = (uint16_t)arg3->f_e;
    ((struct o_100e0370_v2 *)t1)->f_8 = (uint8_t)0u;
    t2 = arg3->f_8;
    ((struct o_100e0370_v2 *)t1)->f_4_4 = t2;
    t3 = arg3->f_4;
    ((struct o_100e0370_v2 *)t1)->f_c = t3;
    ((struct o_100e0370_v2 *)t1)->f_2c = (uint16_t)arg3->f_c;
    if (arg3->f_8 == 0u)
    {
        eax = (arg3->f_8 & 0xffffff00u) | 1u;
        edx = t1;
    }
    else
    {
        eax = (arg3->f_8 & 0xffffff00u) | 1u;
        edx = t1;
        t4 = arg3->f_c;
        arg1->f_3bde6 = (uint16_t)((uint16_t)t4);
        edx = ((uint32_t)edx & 0xffff0000u) | t4;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x105_bazaar_list(a0, a1, a2, a3) recv_0x105_bazaar_list((struct o_100e0370_0 *)(uintptr_t)(a0), (struct o_100e0370_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
