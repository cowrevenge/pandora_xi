/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101611a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_levmeri2_OnCreate_step_Init_101611a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_ForwardOrExit_wrapper_a_10161160.h"
#include "YkCommon_Init_101c8260.h"
#include "file_buffer_alloc_and_read_101c8290.h"
#include "file_read_whole_now_101c8380.h"

void menu_levmeri2_OnCreate_step_Init(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (24)) != 0u)
    {
        eax = xi_ld32(self + (24));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (24));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = Allocator_Generic(0x68u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            edx = t2;
            eax = 0u;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t3 = (YkCommon_Init(eax, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
        xi_st32(self + (24), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = (file_buffer_alloc_and_read(0u, XI_CAST(unsigned char *, eax), 0x20u, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), 0x20u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        t8 = Scene_GetTableValue(0x1eu, t7, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_edx);
        *out_edx = t9;
        t10 = file_read_whole_now(0u, XI_CAST(unsigned char *, xi_ld32(self + (24))), t8, in_ebx, in_edi, edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), t8, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    (TextInputFiles_ForwardOrExit_wrapper_a((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(self + (32), (uint32_t)(0x5du));
    return;
}
