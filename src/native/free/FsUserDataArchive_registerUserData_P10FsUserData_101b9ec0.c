/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsUserDataArchive_registerUserData_P10FsUserData_101b9ec0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_InitCopy_101b9e00.h"

uint32_t FsUserDataArchive_registerUserData_P10FsUserData(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Allocator_Generic(0x124u, eax, edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = (TextInputFiles_InitCopy(eax, arg1, edx, &pnx_callee_eax), 0u);
        eax = t3;
    }
    if (xi_ld32(self + (4)) != 0u)
    {
        edx = xi_ld32(self + (4));
        goto L_101b9ef7;
    }
    xi_st32(self + (4), (uint32_t)(eax));
    return 1u;
L_101b9ef7: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (288)) == 0u) goto L_101b9f0d;
    ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (288));
L_101b9f01: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (288));
        goto L_101b9f01;
    }
    edx = ecx;
L_101b9f0d: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (288), (uint32_t)(eax));
    return 1u;
    return eax;
}
