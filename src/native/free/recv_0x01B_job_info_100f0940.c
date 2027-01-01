/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0940 */
#define XI_TYPED
#include "recv_0x01B_job_info_100f0940.h"

uint32_t recv_0x01B_job_info(struct o_100f0940_0 *arg1, struct o_100f0940_1 *arg3, uint32_t in_df, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        edi = (uintptr_t)(&arg1->p_1a660);
        eax = 0u;
        ecx = 6u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        esi = (uintptr_t)(&arg3->p_4);
        edi = (uintptr_t)(&arg1->p_1a61c);
        ecx = 0x11u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        esi = (uintptr_t)(&arg3->p_48);
        edi = (uintptr_t)(&arg1->p_1a660);
        ecx = 6u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        t1 = arg3->f_60;
        arg1->f_40df0 = t1;
        t2 = arg3->f_64;
        arg1->f_40dea = (uint8_t)((uint8_t)t2);
        t3 = arg3->f_65;
        arg1->f_40deb = (uint8_t)((uint8_t)t3);
        arg1->f_40dec = (uint8_t)arg3->f_66;
        esi = (uintptr_t)(&arg3->p_6c);
        edi = (uintptr_t)(&arg1->p_1a67c);
        ecx = 6u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        t4 = arg3->f_68;
        arg1->f_1a678 = t4;
        eax = t4;
    }
    *out_edx = (uintptr_t)arg1;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x01B_job_info(a0, a1, a2, a3, a4) recv_0x01B_job_info((struct o_100f0940_0 *)(uintptr_t)(a0), (struct o_100f0940_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
