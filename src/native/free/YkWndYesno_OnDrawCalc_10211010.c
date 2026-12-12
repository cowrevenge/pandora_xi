/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndYesno_OnDrawCalc_10211010.h"

void YkWndYesno_OnDrawCalc(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    xi_st8(self + (60), (uint8_t)((uint8_t)arg1));
    if ((uint8_t)arg1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(self + (64)) == 0u)
        {
            eax = xi_ld32(self + (64));
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            t1 = (XI_GLOBAL(uint32_t, 0x10578188u));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            t2 = ((uint32_t (*)(void))(uintptr_t)0x1011ba40u)();
            t3 = in_ecx;
            t4 = machine_edx;
            if ((uint8_t)t2 == 0u)
            {
                eax = t2;
                edx = t4;
            }
            else
            {
                ecx = t3;
                edx = t4;
                if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578188u))) + (36)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x10578188u));
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x10578188u));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                    t5 = ((uint32_t (*)(void))(uintptr_t)0x10211340u)();
                    t6 = machine_edx;
                    eax = t5;
                    edx = t6;
                }
            }
        }
    }
    *out_edx = edx;
    return;
}
