/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10043f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_fn_10043f00_10043f00.h"
#include "VBPool_Insert_1006b120.h"

void YmTask_fn_10043f00(struct YmTask *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    eax = in_eax;
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)(self) + 4u;
    edi = 2u;
L_10043f0a: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        *out_esi = esi;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = VBPool_Insert(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bff8u))), esi, 0u, (pnx_esp - 0x8u));
        t2 = (*out_edx);
        if ((uint8_t)t1 != 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            *out_edx = edx;
            t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            pnx_esp = pnx_sp0_src - 0x8u;
            t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (uint32_t)(uintptr_t)(t3));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    }
    if (edi != 1u)
    {
        esi = esi + 0x20u;
        edi = edi - 1u;
        goto L_10043f0a;
    }
    *out_esi = in_esi;
    return;
}
