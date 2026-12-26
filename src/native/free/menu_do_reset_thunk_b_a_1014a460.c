/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_reset_thunk_b_a_1014a460.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_100991f0.h"
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a_101612d0.h"
#include "MeritConfirmMenuSubA_do_reset_thunk_b_shared_step_1014a260.h"

uint32_t menu_do_reset_thunk_b_a(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    t1 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (CTkMenuResource_get_entry((XI_GLOBAL(uint32_t, 0x10578428u)), t1, 0u, ebx, edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1014a4ea;
    }
    edx = t3;
    ebx = t2;
    edi = t1;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10578428u));
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x10578428u));
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a(0u, edi, eax, ecx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        edx = t7;
        goto L_1014a4ea;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    esi = t5;
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 0x3fu) >= xi_ld8(XI_PTR(unsigned char *, ebx) + (3)))
    {
        eax = (eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (3));
        goto L_1014a4ea;
    }
    ecx = xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 0x3fu;
    arg_0x4 = (uint32_t)((uint8_t)(uint32_t)((int32_t)(edi + ((uint32_t)((int32_t)edi >> 0x1fu) & 0x1fu)) >> 5u));
    if ((uint8_t)(uint32_t)((int32_t)(edi + ((uint32_t)((int32_t)edi >> 0x1fu) & 0x1fu)) >> 5u) == 0u)
    {
        eax = (uint32_t)((int32_t)(edi + ((uint32_t)((int32_t)edi >> 0x1fu) & 0x1fu)) >> 5u);
        edx = (uint32_t)((int32_t)edi >> 0x1fu) & 0x1fu;
        goto L_1014a4ea;
    }
    eax = (uint32_t)((int32_t)(edi + ((uint32_t)((int32_t)edi >> 0x1fu) & 0x1fu)) >> 5u);
    edx = (uint32_t)((int32_t)edi >> 0x1fu) & 0x1fu;
    if ((uint8_t)eax >= 0x20u) goto L_1014a4ea;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step();
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
        goto L_1014a4ea;
    }
    ecx = t8;
    edx = t9;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t10 = MeritConfirmMenuSubA_do_reset_thunk_b_shared_step(esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        eax = t10;
        edx = t12;
        goto L_1014a4ea;
    }
    ecx = t11;
    *out_edx = (uint8_t)arg_0x4 * 3u + 3u;
    return ((((uint8_t)arg_0x4 + 1u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0)) >> 6u) & 0xffffff00u) | xi_ld16(XI_PTR(unsigned char *, ecx + (uint8_t)arg_0x4 * 6u + 6u)) >= xi_ld16(XI_PTR(unsigned char *, esi) + (0)) >> 6u;
L_1014a4ea: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
