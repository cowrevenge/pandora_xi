/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd7b0 */
#define XI_TYPED
#include "XiEvent_forward_indirect_step_file_buffer_free_100bd7b0.h"
#include "DmsgCodeNode_forward_indirect_shared_step_10259ea0.h"
#include "DmsgText_DeleteNodesA_10259e00.h"
#include "DmsgText_DeleteNodesB_1025a840.h"
#include "TargetMenuEntry_dtor_10155100.h"
#include "TargetMenuSubD_wraps_FreeBuffer_10155320.h"
#include "file_buffer_free_101c8230.h"

uint32_t XiEvent_forward_indirect_step_file_buffer_free(struct o_100bd7b0_0 *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (uint32_t)((XI_AT(-8) file_buffer_free((struct o_101c8230_0 *)(&self->p_8c0), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    reg_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t3 = ((XI_AT(-8) file_buffer_free((struct o_101c8230_0 *)(&self->p_858), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    reg_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t5 = (uint32_t)((XI_AT(-8) file_buffer_free((struct o_101c8230_0 *)(&self->p_7f0), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    reg_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t7 = ((XI_AT(-8) file_buffer_free((struct o_101c8230_0 *)(&self->p_788), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
    reg_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t9 = (XI_AT(-8) TargetMenuSubD_wraps_FreeBuffer((struct o_10155320_0 *)(&self->a_754[0]), (*out_edx), out_edx));
    t10 = (uint32_t)(*out_edx);
    eax = t9;
    edx = t10;
    reg_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t11 = (uint32_t)(XI_AT(-8) TargetMenuEntry_dtor((struct o_10155100_0 *)(&self->a_724[2]), (*out_edx), out_edx));
    t12 = (uint32_t)(*out_edx);
    eax = t11;
    edx = t12;
    reg_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t13 = (uint32_t)(XI_AT(-8) DmsgText_DeleteNodesB(0u, (struct o_10259110_0 *)(&self->p_720), reg_eax, (*out_edx), reg_esi, (struct o_10259110_0 *)reg_esi, &reg_ecx, out_edx, &pnx_callee_esi));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    reg_eax = (uint32_t)eax;
    *out_edx = edx;
    t15 = (uint32_t)(XI_AT(-8) DmsgText_DeleteNodesA(0u, (struct o_10259110_0 *)(&self->p_714), reg_eax, (*out_edx), reg_esi, (struct o_10259110_0 *)reg_esi, &reg_ecx, out_edx, &pnx_callee_esi));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    reg_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)(XI_AT(0) DmsgCodeNode_forward_indirect_shared_step(0u, (struct o_10259ea0_1 *)(&self->p_708), eax, reg_esi, (struct o_10259ea0_1 *)reg_esi, &reg_ecx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_forward_indirect_step_file_buffer_free(a0, a1, a2, a3, a4, a5) (XI_SP(a4) XiEvent_forward_indirect_step_file_buffer_free((struct o_100bd7b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
