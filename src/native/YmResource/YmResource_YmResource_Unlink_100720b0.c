/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100720b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_YmResource_Unlink_100720b0.h"
#include "GeneratorClone_SetDwordAndCopyOut_10052870.h"
#include "YmResource_GetPrev_10071fd0.h"

uint32_t YmResource_YmResource_Unlink(struct YmResource *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (!(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) >> 0x1bu & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) >> 0x1bu;
        edx = in_edx;
        edi = in_edi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
        *out_edx = in_edx;
        t1 = YmResource_GetPrev(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), out_edx);
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            eax = t4;
            ecx = 0x1047d124u;
            edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
            loc_10 = t4;
        }
        else
        {
            eax = t1;
            edx = t2;
            t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            ecx = eax + 0x2cu;
            loc_10 = t3;
        }
        *out_edx = edx;
        GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, ecx), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), loc_10);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_edx = t5;
        GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x2cu), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), 0u);
        t6 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) == 0u)
        {
            edi = xi_ld32(pnx_sp0 + (-12));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
            edx = t6;
            edi = xi_ld32(pnx_sp0 + (-12));
            t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x10u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), t7);
        }
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
            t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0xcu), (uint32_t)(t8));
        }
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) & 0x7fu) < 97)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) & 0x7fu;
        }
        else
        {
            eax = 4u;
        }
        if (xi_ld32(XI_PTR(unsigned char *, 0x1047cf80u + eax * 4u)) != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, 0x1047cf80u + eax * 4u));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, 0x1047cf80u + eax * 4u));
            t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
            xi_st32(XI_PTR(unsigned char *, 0x1047cf80u + eax * 4u), (uint32_t)(t9));
        }
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 8u), (uint32_t)(t10));
        }
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            t12 = xi_ld32(XI_PTR(unsigned char *, eax));
            xi_st32(XI_PTR(unsigned char *, t12 + 4u), (uint32_t)(t11));
            edx = t12;
        }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) & 0xf7ffffffu));
    }
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}
