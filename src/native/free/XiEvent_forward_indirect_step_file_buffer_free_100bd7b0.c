/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_forward_indirect_step_file_buffer_free_100bd7b0.h"
#include "DmsgCodeNode_forward_indirect_shared_step_10259ea0.h"
#include "DmsgText_DeleteNodesA_10259e00.h"
#include "DmsgText_DeleteNodesB_1025a840.h"
#include "TargetMenuEntry_dtor_10155100.h"
#include "TargetMenuSubD_wraps_FreeBuffer_10155320.h"
#include "file_buffer_free_101c8230.h"

void XiEvent_forward_indirect_step_file_buffer_free(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    t1 = (uint32_t)(uintptr_t)((file_buffer_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8c0u), (*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((file_buffer_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x858u), (*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((file_buffer_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7f0u), (*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((file_buffer_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x788u), (*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t8 = (*out_edx);
    t9 = (uint32_t)(uintptr_t)((TargetMenuSubD_wraps_FreeBuffer((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x754u), t8, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t10 = (*out_edx);
    t11 = (uint32_t)(uintptr_t)((TargetMenuEntry_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x72cu), t10, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (uint32_t)(uintptr_t)(DmsgText_DeleteNodesB(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x720u), in_eax, (*out_edx), in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (uint32_t)(uintptr_t)(DmsgText_DeleteNodesA(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x714u), in_eax, (*out_edx), in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t16 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t16;
    DmsgCodeNode_forward_indirect_shared_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self + 0x708u), t15, in_esi, in_esi, pnx_esp, &pnx_callee_ecx, &pnx_callee_esi); return;
    return;
}
