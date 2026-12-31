/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StatusMeritPointsMenu_OnKeyDown_10149860.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

uint32_t StatusMeritPointsMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101498e2;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101498cf;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_101498e2;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Acter_NoneOfIdsInTable_shared_step(0x8fu);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t3;
        goto L_101498bc;
    }
    ecx = t2;
    edx = t3;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = Acter_NoneOfIdsInTable_shared_step(0x101u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        edx = t6;
        goto L_101498bc;
    }
    ecx = t5;
    edx = t6;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = Acter_NoneOfIdsInTable_shared_step(0x10du);
    t8 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        edx = t8;
        goto L_101498bc;
    }
    edx = t8;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103719c0u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x103719c0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_101498bc: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xbbu, 0u, 0u, 0u, in_ebx, in_edi, edx, in_esi, 0u, 0u, 0u, in_zf, (pnx_esp - 0x8u), 0xbbu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_101498cf: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103719acu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x103719acu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_101498e2: ;
    *out_edx = edx;
    return eax;
}
