/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024c190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_thread_proc_inner_step_inner_step_1024c190.h"

void sound_thread_proc_inner_step_inner_step(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    if ((XI_GLOBAL(uint32_t, 0x106690c4u)) == (XI_GLOBAL(uint32_t, 0x106690f0u)))
    {
        esi = (XI_GLOBAL(uint32_t, 0x106690f0u));
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x106690f0u));
        edi = (XI_GLOBAL(uint32_t, 0x106690c4u));
        ecx = (XI_GLOBAL(uint32_t, 0x106690e8u));
        edx = in_edx;
L_1024c1a8: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) < 14)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, 0x10388c18u + eax * 4u))), (uint32_t)(uintptr_t)(esi + 4u), edx, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi + 4u));
            t1 = (*out_edx);
            ecx = (XI_GLOBAL(uint32_t, 0x106690e8u));
            edx = t1;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 7u)
        {
            if (esi + 0x120u < ecx + 0x2000u)
            {
                esi = esi + 0x120u;
            }
            else
            {
                esi = esi + 0x120u;
                esi = esi - 0x2000u;
            }
        }
        else
        {
            if (esi + 0x20u < ecx + 0x2000u)
            {
                edx = ecx + 0x2000u;
                esi = esi + 0x20u;
            }
            else
            {
                edx = ecx + 0x2000u;
                esi = ecx;
            }
        }
        if (edi != esi) goto L_1024c1a8;
    }
    XI_GLOBAL(uint32_t, 0x106690f0u) = (uint32_t)(esi);
;
    return;
}
