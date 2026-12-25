/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101df620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_persona_OnCreate_101df620.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper_101df130.h"
#include "Scene_GetTableValue_1025b580.h"
#include "YkCommon_Init_101c8260.h"
#include "file_buffer_alloc_and_read_101c8290.h"
#include "file_read_whole_now_101c8380.h"
#include "get_font_by_index_101c8c30.h"

void menu_persona_OnCreate(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    edi = 0u;
L_101df626: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, 0x1037f1dcu + edi));
    *out_eax = t1;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper(XI_CAST(unsigned char *, (*out_ecx)), t1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x60u), (uint8_t)((uint8_t)t2));
    if ((int32_t)(edi + 1u) < 9)
    {
        ecx = t3;
        edx = t4;
        edi = edi + 1u;
        goto L_101df626;
    }
    ecx = t3;
    edx = t4;
    if (xi_ld32(self + (152)) != 0u)
    {
        eax = xi_ld32(self + (152));
    }
    else
    {
        eax = xi_ld32(self + (152));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x8u;
        t5 = Allocator_Generic(0x68u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        if (t5 == 0u)
        {
            edx = t6;
            eax = 0u;
        }
        else
        {
            eax = t5;
            edx = t6;
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t7 = (YkCommon_Init(eax, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
        xi_st32(self + (152), (uint32_t)(eax));
    }
    *out_eax = eax;
    *out_edx = edx;
    t9 = xi_ld32(self + (152));
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = (file_buffer_alloc_and_read(0u, XI_CAST(unsigned char *, t9), 0xau, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x8u), 0xau, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    t13 = Scene_GetTableValue(0x1au, t12, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = xi_ld32(self + (152));
    t16 = file_read_whole_now(0u, XI_CAST(unsigned char *, t15), t13, in_ebx, edi, edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), t13, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    t19 = (get_font_by_index(2u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (1712));
    xi_st8(self + (73), (uint8_t)(0u));
    xi_st32(self + (52), (uint32_t)(t20));
    xi_st8(self + (46), (uint8_t)(0u));
    xi_st8(self + (47), (uint8_t)(6u));
    xi_st32(self + (80), (uint32_t)(0xffffffffu));
    *out_edx = t20;
    return;
}
