/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMain_read_file_10160e40.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkPersonaMain_request_profile_file_10160ca0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "YkCommon_Init_101c8260.h"
#include "file_buffer_alloc_and_read_101c8290.h"
#include "file_read_whole_now_101c8380.h"

void CTkPersonaMain_read_file(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((CTkPersonaMain_request_profile_file((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(self + (1564)) == 0u)
    {
        eax = xi_ld32(self + (1564));
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = Allocator_Generic(0x68u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            edx = t4;
            eax = 0u;
        }
        else
        {
            eax = t3;
            edx = t4;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t5 = (YkCommon_Init(eax, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
        xi_st32(self + (1564), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t7 = (file_buffer_alloc_and_read(0u, XI_CAST(unsigned char *, eax), 0x20u, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), 0x20u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        t10 = Scene_GetTableValue(0x1du, t9, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_edx);
        *out_eax = file_read_whole_now(0u, XI_CAST(unsigned char *, xi_ld32(self + (1564))), t10, in_ebx, in_edi, edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), t10, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
    return;
}
