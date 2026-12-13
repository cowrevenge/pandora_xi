/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10040fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoD3mLightmapElem_SubmitVertices_10040fb0.h"
#include "YmScheduler_fn_1003fd70_1003fd70.h"

void CMoD3mLightmapElem_SubmitVertices(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(self + (260)) == 0u)
    {
        eax = xi_ld32(self + (260));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (260));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            esi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
            ((uint32_t (*)(void))(uintptr_t)0x10045d40u)();
            t1 = machine_edx;
            t2 = xi_ld16(XI_PTR(unsigned char *, esi) + (54)) * 3u;
            *out_edx = t1;
            t3 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
            t4 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
            t5 = (YmScheduler_fn_1003fd70(0x24u, t2, machine_edx, &pnx_callee_eax), 0u);
            t6 = machine_edx;
            *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (144))))(t3, 0x1047bbc8u, t5, 0x24u, t2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u)));
            t8 = machine_edx;
            eax = t7;
            edx = t8;
        }
    }
    *out_edx = edx;
    return;
}
