/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100364a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySoundElem_UpdateOne_100364a0.h"

void CYySoundElem_UpdateOne(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t7;
    uint32_t t8;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100364e0u)();
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u) goto L_100364d2;
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = ((uint32_t (*)(void))(uintptr_t)0x100367c0u)();
    t4 = in_ecx;
    t5 = machine_edx;
    if ((uint8_t)t3 == 0u) goto L_100364d2;
    ecx = t4;
    edx = t5;
    t6 = xi_ld32(self + (260));
    *out_eax = t6;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10036360u)(t6);
    t8 = machine_edx;
    if ((uint8_t)t7 != 0u) goto L_100364d2;
    eax = t7;
    edx = t8;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10036420u)(eax, (uint32_t)(uintptr_t)(self), edx); return;
    return;
L_100364d2: ;
    return;
}
