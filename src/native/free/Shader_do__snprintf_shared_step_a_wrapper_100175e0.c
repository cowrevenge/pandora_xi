/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100175e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Shader_do__snprintf_shared_step_a_wrapper_100175e0.h"
#include "Shader_do__snprintf_shared_step_a_10019000.h"

uint32_t Shader_do__snprintf_shared_step_a_wrapper(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
        edx = in_edx;
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x10350770u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10350770u));
            edx = in_edx;
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
        else
        {
            ebx = (in_ebx & 0xffffff00u) | 1u;
            esi = 0x10350770u;
L_100175fd: ;
            t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
            t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t3 = (uint32_t)(uintptr_t)(Shader_do__snprintf_shared_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), t2, t1, &pnx_callee_eax));
            t4 = machine_edx;
            if ((uint8_t)t3 != 0u)
            {
                edx = t4;
            }
            else
            {
                edx = t4;
                ebx = ebx & 0xffffff00u;
            }
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
            {
                esi = esi + 8u;
                goto L_100175fd;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        }
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
