/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10208cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_build_plant_title_10208cc0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndItemCtrlPlntSubC_build_plant_title_shared_step_10208d50.h"

uint32_t YkWndItemCtrlPlntSubC_build_plant_title(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10208d19;
    }
    if ((XI_GLOBAL(uint8_t, 0x10485640u)) == 0x12u) goto L_10208d14;
    if ((XI_GLOBAL(uint8_t, 0x10485642u)) != 0x12u)
    {
        eax = 0u;
        edx = (in_edx & 0xffffff00u) | 0x12u;
        goto L_10208d19;
    }
    xi_st8(self + (34), (uint8_t)(1u));
L_10208ce1: ;
    xi_st16(self + (30), (uint16_t)(0u));
    xi_st16(self + (28), (uint16_t)(0u));
    xi_st32(self + (16), (uint32_t)(0xffffffffu));
    *out_eax = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YkWndItemCtrlPlntSubC_build_plant_title_shared_step((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x8u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x14u, 0u, pnx_esp, 0xdu, 0x14u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, arg2), eax, arg2, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t6) + (64), (uint32_t)(t4));
    *out_edx = t7;
    return t6;
L_10208d14: ;
    xi_st8(self + (34), (uint8_t)(0u));
    goto L_10208ce1;
L_10208d19: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x57u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), 0x57u, 0u, 0u, out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}
