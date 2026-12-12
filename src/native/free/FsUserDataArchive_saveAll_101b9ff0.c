/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsUserDataArchive_saveAll_101b9ff0.h"

uint32_t FsUserDataArchive_saveAll(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(self + (8)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (8));
        if (xi_ld32(self + (4)) != 0u)
        {
            esi = xi_ld32(self + (4));
            *out_eax = eax;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t1 = ((uint32_t (*)(void))(uintptr_t)0x101b9a10u)();
            t2 = machine_edx;
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (288)) == 0u) goto L_101ba024;
            eax = t1;
            edx = t2;
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (288));
L_101ba013: ;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t3 = ((uint32_t (*)(void))(uintptr_t)0x101b9a10u)();
            t4 = machine_edx;
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (288)) != 0u)
            {
                eax = t3;
                edx = t4;
                esi = xi_ld32(XI_PTR(unsigned char *, esi) + (288));
                goto L_101ba013;
            }
L_101ba024: ;
            xi_st8(self + (9), (uint8_t)(0u));
        }
    }
    return 1u;
    return eax;
}
