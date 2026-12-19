/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b6e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_onFinish_101b6e40.h"
#include "FsPhraseConstructor_resolveHistory_101ac580.h"

void FsTextInput_onFinish(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (61704)) != 4u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((FsPhraseConstructor_resolveHistory((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), eax, edx, &pnx_callee_eax), 0u));
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    if ((int32_t)arg2 <= 450)
    {
        if ((uint8_t)arg3 == 0u)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)arg3;
        }
        else
        {
            t3 = xi_ld32(self + (35964));
            *out_eax = t3;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(self + (35960))), 0x10u, 0u, 0u, 0u, 3u, 0u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t3));
            eax = t4;
        }
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    }
    return;
}
