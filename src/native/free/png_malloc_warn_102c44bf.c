/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c44bf */
#define XI_TYPED
#include "png_malloc_warn_102c44bf.h"
#include "png_malloc_102c43fc.h"

struct o_102c44bf_v20 *png_malloc_warn(void *self, struct o_102c35cd_2 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    struct o_102c44bf_v20 *eax;
    uintptr_t edi;
    uintptr_t t1;
    struct o_102c44bf_v20 *t2;
    t1 = arg1->f_6c;
    arg1->f_6c = (uint32_t)((uint32_t)t1 | 0x100000u);
    reg_eax = (uint32_t)t1 | 0x100000u;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t2 = ((struct o_102c44bf_v20 *)(XI_AT(-20) png_malloc(0u, self, (struct o_102c43fc_2 *)arg1, arg2, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)));
    }
    eax = t2;
    edi = t1;
    arg1->f_6c = edi;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_malloc_warn(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) png_malloc_warn((void *)(uintptr_t)(a0), (struct o_102c35cd_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
