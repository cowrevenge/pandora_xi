/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItemMenu1A_DisposeCallback_101e6150.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "gcItemDumpSet_100eb6c0.h"

void YkWndClinkItemMenu1A_DisposeCallback(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t9;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (YkWndClinkItem_fn_101e34d0((XI_GLOBAL(uint32_t, 0x10663520u)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            *out_eax = eax;
            *out_ecx = (uint8_t)arg1;
            *out_edx = t3;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t4 = gcItemDumpSet(XI_CAST(unsigned char *, (*out_ecx)), t3, (uint8_t)arg1, 1u, edx, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if ((uint8_t)t4 == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10663520u));
                edx = t6;
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x10663520u));
                ecx = t5;
                edx = t6;
                if (eax != 0u)
                {
                    xi_st8(XI_PTR(unsigned char *, eax) + (101), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (101)) | 2u));
                    eax = (XI_GLOBAL(uint32_t, 0x10663520u));
                }
            }
            t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            *out_eax = t7;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t8 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t7, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return;
}
