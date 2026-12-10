/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMacroButtonEdit_wraps_CopyMcrEntry_101a2af0.h"
#include "TextInputFiles_CopyMcrEntry_101a1740.h"
#include "YkWndMacroButtonEdit_wraps_CopyMcrEntry_inner_step_101a1810.h"

uint32_t YkWndMacroButtonEdit_wraps_CopyMcrEntry(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 < 0)
    {
        eax = arg1;
        goto L_101a2b2f;
    }
    if ((int32_t)arg1 >= 20)
    {
        eax = arg1;
        goto L_101a2b2f;
    }
    t1 = (uint32_t)(uintptr_t)(arg1 * 0x17cu + (uint32_t)(uintptr_t)(self) + 4u);
    *out_edx = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = YkWndMacroButtonEdit_wraps_CopyMcrEntry_inner_step(XI_CAST(unsigned char *, t1), arg1);
    t3 = in_edx;
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        goto L_101a2b2f;
    }
    eax = t2;
    edx = t3;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)((TextInputFiles_CopyMcrEntry((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x21d0u), edx), 0u));
    xi_st8(self + (9052), (uint8_t)(1u));
    return (t4 & 0xffffff00u) | 1u;
L_101a2b2f: ;
    return eax & 0xffffff00u;
    return eax;
}
