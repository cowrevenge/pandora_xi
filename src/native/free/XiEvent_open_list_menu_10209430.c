/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10209430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_open_list_menu_10209430.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "Scene_GetTableValue_1025b580.h"
#include "YkCommon_Init_101c8260.h"
#include "file_buffer_alloc_and_read_101c8290.h"
#include "file_read_whole_now_101c8380.h"

void XiEvent_open_list_menu(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    ;
    switch (pnx_entry)
    {
    case 0x1020947eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020947e;
    case 0x1020948cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020948c;
    case 0x10209495u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10209495;
    case 0x10209497u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10209497;
    case 0x1020949du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020949d;
    default: break;
    }
E_10209430:
    xi_st8(self + (28), (uint8_t)((uint8_t)arg1));
    xi_st32(self + (40), (uint32_t)(0xffffffffu));
    xi_st32(self + (128), (uint32_t)(0u));
    xi_st16(self + (30), (uint16_t)(0u));
    xi_st32(self + (36), (uint32_t)(arg2 * 0x3cu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103855bcu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x103855bcu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(self + (132)) != 0u)
    {
        eax = xi_ld32(self + (132));
        edx = t2;
    }
    else
    {
        eax = xi_ld32(self + (132));
        ecx = t1;
        edx = t2;
E_1020947e:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t3 = Allocator_Generic(0x68u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            edx = t4;
E_10209495:
            eax = 0u;
        }
        else
        {
            eax = t3;
            edx = t4;
E_1020948c:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t5 = (YkCommon_Init(eax, in_ebp, in_ebx, in_edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
E_10209497:
        xi_st32(self + (132), (uint32_t)(eax));
    }
E_1020949d:
    *out_eax = eax;
    *out_edx = edx;
    t7 = xi_ld32(self + (132));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = (file_buffer_alloc_and_read(0u, XI_CAST(unsigned char *, t7), 0xau, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), 0xau, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    t11 = Scene_GetTableValue(0x1cu, t10, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_eax = file_read_whole_now(0u, XI_CAST(unsigned char *, xi_ld32(self + (132))), t11, in_ebx, in_edi, edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), t11, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_esi = in_esi;
    return;
}
