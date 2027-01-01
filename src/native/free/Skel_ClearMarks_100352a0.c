/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100352a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Skel_ClearMarks_100352a0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t Skel_ClearMarks(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        goto L_100352b1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u) goto L_100352b5;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
L_100352b1: ;
    return eax & 0xffffff00u;
L_100352b5: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    { pnx_callee_eax = reg_eax; t2 = (YmResourceFile_fn_10072fb0(t1, &pnx_callee_eax), pnx_callee_eax); }
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, t2 + 0x32u)) <= 0)
    {
        eax = 0u;
        goto L_100352e4;
    }
    eax = 0u;
    ecx = xi_ld16(XI_PTR(unsigned char *, t2 + 0x32u));
L_100352d0: ;
    xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, 0x10462437u + eax + 1u), (uint8_t)(0u));
    if ((int32_t)(eax + 1u) < (int32_t)ecx)
    {
        eax = eax + 1u;
        goto L_100352d0;
    }
    eax = eax + 1u;
L_100352e4: ;
    return (eax & 0xffffff00u) | 1u;
}
