/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100721f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoResource_Destroy_100721f0.h"
#include "YmResourceFile_Sub_10073b80.h"
#include "YmResourceFile_fn_10074180_10074180.h"

void CMoResource_Destroy(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld16(self + (26)) >> 1u & 1u)
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(self + (26));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(self + (26));
        xi_st16(self + (26), (uint16_t)((uint16_t)((eax & 0xffffff00u) | (uint8_t)(eax | 2u))));
        *out_eax = (eax & 0xffffff00u) | (uint8_t)(eax | 2u);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YmResourceFile_Sub(0u, (uint32_t)(uintptr_t)(self), edx, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
        t2 = (*out_edx);
        if (!(xi_ld8(self + (26)) & 1u))
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            t3 = xi_ld32(self + (20));
            xi_st8(self + (26), (uint8_t)(xi_ld8(self + (26)) & 0xfeu));
            *out_eax = t3;
            pnx_esp = pnx_sp0_src - 0x4u;
            t4 = (YmResourceFile_fn_10074180(0u, XI_CAST(struct YmResourceFile *, (XI_GLOBAL(uint32_t, 0x1047d128u))), t3, eax, (XI_GLOBAL(uint32_t, 0x1047d128u)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            *out_edx = xi_ld32(self + (0));
            t5 = xi_ld32(self + (0));
    t6 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
    }
    *out_edx = edx;
    return;
}
