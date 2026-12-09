/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019cdc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetEmuKeydata_inner_step_1019cdc0.h"
#include "FsShortcutConfigMenu_keyboardStoreToMenu_shared_step_10123670.h"

uint32_t GetEmuKeydata_inner_step(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x1037a290u)) == 0u)
    {
        eax = in_eax;
        goto L_1019cdf2;
    }
    eax = 0x1037a290u;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = 0x1037a290u;
L_1019cdd7: ;
    t1 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = FsShortcutConfigMenu_keyboardStoreToMenu_shared_step(t1);
    t3 = in_ecx;
    t4 = machine_edx;
    if ((uint8_t)t2 == (uint8_t)arg1)
    {
        eax = t2;
        goto L_1019cdf7;
    }
    ecx = t3;
    edx = t4;
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (10)) != 0u)
    {
        eax = esi + 0xau;
        esi = esi + 0xau;
        goto L_1019cdd7;
    }
    eax = esi + 0xau;
L_1019cdf2: ;
    return eax & 0xffffff00u;
L_1019cdf7: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
