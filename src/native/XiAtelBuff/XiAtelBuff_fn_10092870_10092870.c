/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10092870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_10092870_10092870.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"

uint32_t XiAtelBuff_fn_10092870(struct XiAtelBuff *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 4u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        if ((eax >> 0xbu & 3u) != 0u)
        {
            eax = eax >> 0xbu & 3u;
            goto L_1009288a;
        }
        eax = eax >> 0xbu & 3u;
        loc_8 = 7u;
L_1009289a: ;
        *out_edx = in_edx;
        CXiSkeletonActor_ReleaseListEntriesMatching(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), loc_8, reg_eax, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
        t1 = (*out_edx);
        edx = t1;
L_100928a5: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u));
            pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 1u);
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (uint32_t)(0u));
        }
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x768u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (uint32_t)(0u));
        t2 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 0xfbu) << 8u;
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(t2));
        xi_st32(XI_PTR(unsigned char *, t3 + 0x7d8u), (uint32_t)(0x20202020u));
        eax = t2;
    }
    return eax;
L_1009288a: ;
    if (eax != 1u) goto L_10092893;
    loc_8 = 8u;
    goto L_1009289a;
L_10092893: ;
    if (eax != 2u)
    {
        edx = in_edx;
        goto L_100928a5;
    }
    loc_8 = 9u;
    goto L_1009289a;
    return 0u;
}
