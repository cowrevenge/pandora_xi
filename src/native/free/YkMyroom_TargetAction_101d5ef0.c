/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_TargetAction_101d5ef0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkMyroom_GetAnyFurniture_101d3e70.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "YkMyroom_fn_10123e80_10123e80.h"

void YkMyroom_TargetAction(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YkMyroom_fn_10123e80(), 0u);
    t1 = (*out_edx);
    if (arg1 != 0u)
    {
        edx = t1;
        goto L_101d5f2a;
    }
    edx = t1;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = (uint32_t)(uintptr_t)(YkMyroom_GetAnyFurniture((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_edx);
    xi_st16(self + (2022), (uint16_t)((uint16_t)t2));
    if ((uint16_t)t2 != 0u) goto L_101d5f61;
    edx = t3;
    pnx_esp = pnx_sp0_src - 0x4u;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037ec94u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037ec94u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
L_101d5f2a: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (uint32_t)(uintptr_t)(YkMyroom_YkMyroom_find_furniture_by_actor((struct YkMyroom *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
    t5 = (*out_edx);
    if (t4 == 0u) goto L_101d5f61;
    eax = t4;
    edx = t5;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (10)) == 0xeu) goto L_101d5f52;
    pnx_esp = pnx_sp0_src - 0x4u;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037ecbcu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037ecbcu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
L_101d5f52: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037eca8u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037eca8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
L_101d5f61: ;
    return;
}
