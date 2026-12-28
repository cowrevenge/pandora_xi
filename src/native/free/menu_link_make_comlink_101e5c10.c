/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_link_make_comlink_101e5c10.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "gcGroupComlinkMakeSet_100e96f0.h"

uint32_t menu_link_make_comlink(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    t1 = (uint32_t)(uintptr_t)(gcGroupComlinkActiveGet((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, 0u, arg1, eax, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x4u;
        t4 = gcGroupComlinkMakeSet(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        if ((uint8_t)t4 != 0u)
        {
            if ((XI_GLOBAL(uint32_t, 0x10663520u)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10663520u));
                xi_st8(XI_PTR(unsigned char *, eax) + (101), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (101)) | 2u));
            }
        }
    }
    return (uint32_t)(eax);
}
