/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015eea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_OnZoneChange_1015eea0.h"

void CTkMenuMng_OnZoneChange(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint8_t, 0x103722d8u)) != 0u)
    {
        edx = in_edx;
        esi = 0x103722f8u;
L_1015eeb7: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                t1 = (edx & 0xffffff00u) | xi_ld8(self + (170));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                *out_edx = t1;
                t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
                t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (44))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t1));
                t4 = machine_edx;
                eax = t3;
                edx = t4;
            }
        }
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (12)) != 0u)
        {
            esi = esi + 0x2cu;
            goto L_1015eeb7;
        }
    }
    if ((uint8_t)arg1 == 0u)
    {
        xi_st8(self + (170), (uint8_t)((uint8_t)arg1));
    }
    return;
}
