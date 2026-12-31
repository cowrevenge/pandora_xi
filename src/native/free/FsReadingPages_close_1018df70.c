/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018df70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsReadingPages_close_1018df70.h"
#include "FsReadingPages_wraps_ntGameTimeGet_10103a30.h"

uint32_t FsReadingPages_close(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)arg1 < 0) goto L_1018dfba;
    if (xi_ld32(self + (4)) == 0u) goto L_1018dfba;
    eax = xi_ld32(self + (4));
    if ((int32_t)arg1 >= 64) goto L_1018dfba;
    if ((int32_t)arg1 < (int32_t)eax)
    {
        esi = arg1;
    }
    else
    {
        esi = eax - 1u;
    }
    if ((uint8_t)arg2 == 0u) goto L_1018dfae;
    t1 = xi_ld32(XI_PTRP(unsigned char *, esi * 0x14u + (uint32_t)(uintptr_t)(self) + 0x18u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (FsReadingPages_wraps_ntGameTimeGet(t1, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if (t2 > 0x278d00u) goto L_1018dfba;
L_1018dfae: ;
    return (uint32_t)(uintptr_t)(esi * 0x14u + (uint32_t)(uintptr_t)(self) + 8u);
L_1018dfba: ;
    return 0u;
    return eax;
}
