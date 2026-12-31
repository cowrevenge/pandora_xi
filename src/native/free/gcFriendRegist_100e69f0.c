/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e69f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendRegist_100e69f0.h"
#include "gcFriendAllListAdd_100e7b60.h"
#include "gcFriendAllListGet_100e7b20.h"

uint32_t gcFriendRegist(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcFriendAllListAdd(0u, arg4, arg5, arg6, arg1, arg2, arg3, in_esi, in_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        goto L_100e6a56;
    }
    eax = t1;
    t2 = eax * 0x100u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xa90u;
    pnx_esp = pnx_sp0_src - 0x4u;
    gcFriendAllListGet(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, t2, (*out_edx), in_esi, in_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st8(XI_PTR(unsigned char *, eax * 0x100u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xb88u), (uint8_t)((uint8_t)arg1));
    t3 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st16(XI_PTR(unsigned char *, t3) + (306), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, t3) + (306)) + 1u)));
    return (t3 & 0xffffff00u) | 1u;
L_100e6a56: ;
    return eax & 0xffffff00u;
    return eax;
}
