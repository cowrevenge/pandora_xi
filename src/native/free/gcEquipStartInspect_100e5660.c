/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcEquipStartInspect_100e5660.h"

uint32_t gcEquipStartInspect(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e56d4;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xddu, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100e56d4;
    }
    ecx = t2;
    edx = t3;
    esi = eax + 0x19a54u;
    eax = t1;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg1));
    xi_st8(XI_PTR(unsigned char *, eax) + (12), (uint8_t)((uint8_t)arg3));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 0x10u, 0u);
    xi_st32(XI_PTR(unsigned char *, esi) + (716), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, esi) + (712), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, esi) + (720), (uint32_t)(0u));
    edi = esi + 0x2d4u;
    eax = 0u;
    ecx = 9u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return (eax & 0xffffff00u) | 1u;
L_100e56d4: ;
    return eax & 0xffffff00u;
    return eax;
}
