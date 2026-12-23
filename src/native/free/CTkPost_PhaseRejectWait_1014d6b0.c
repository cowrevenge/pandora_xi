/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d6b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_PhaseRejectWait_1014d6b0.h"
#include "CTkPost_commonTimeOutCheck_1014d910.h"

void CTkPost_PhaseRejectWait(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224)) & 0x4000000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (182216)) == 9u)
        {
            xi_st32(XI_PTR(unsigned char *, edx) + (182224), (uint32_t)(eax & 0xfbffffffu));
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182220)) == 2u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
                t1 = xi_ld32(self + (8));
                xi_st32(self + (28), (uint32_t)(0xffffffffu));
                xi_st32(self + (24), (uint32_t)(0xffffffffu));
                xi_st8(XI_PTR(unsigned char *, t1) + (93), (uint8_t)(0u));
                xi_st32(self + (20), (uint32_t)(5u));
                eax = 0xffffffffu;
                edx = t1;
            }
        }
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    CTkPost_commonTimeOutCheck((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
}
