/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015df80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_AddResourceMenu_1015df80.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuData_Store_1011b010.h"
#include "CTkMenuData_ctor_1011aeb0.h"
#include "CTkMenuMng_fn_10126480_10126480.h"

void CTkMenuMng_AddResourceMenu(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = Allocator_Generic(0x68u, in_eax, in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t3 = (CTkMenuData_ctor(eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        if (t3 != 0u)
        {
            edx = t4;
            esi = t3;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t5 = CTkMenuData_Store(0u, XI_CAST(unsigned char *, esi), arg1, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_ebx, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t6 = (*out_edx);
            (CTkMenuMng_fn_10126480((struct CTkMenuMng *)(uintptr_t)(uintptr_t)(self + 0x1cu), esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
    }
    return;
}
