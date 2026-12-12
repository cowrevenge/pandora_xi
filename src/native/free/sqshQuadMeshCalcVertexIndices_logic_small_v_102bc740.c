/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_v_102bc740.h"

uint32_t sqshQuadMeshCalcVertexIndices_logic_small_v(uint32_t sp0, uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t entry_esi, uint32_t esi, uint32_t in_eax, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0));

    /* 102bc740: mov eax, dword ptr [esp + 4] */
    *out_eax = arg1;

    /* 102bc744: push esi */
    esp -= 4u;
    xi_st32(XI_PTR(unsigned char *, esp) + (0), (uint32_t)(entry_esi));

    /* 102bc745: mov esi, dword ptr [esp + 0xc] */
    *out_esi = arg2;

    /* 102bc749: push esi */
    esp -= 4u;
    xi_st32(XI_PTR(unsigned char *, esp) + (0), (uint32_t)(in_esi));

    /* 102bc74a: push eax */
    esp -= 4u;
    xi_st32(XI_PTR(unsigned char *, esp) + (0), (uint32_t)(in_eax));

    /* 102bc74b: call 0x102bc450
     *
     * The original leaves both arguments on the stack until after the second
     * call, so push them manually and invoke the callee with zero arguments.
     */
    xi_st32(pnx_sp0 + (0), (uint32_t)(esp));
    ((uint32_t (*)(void))(uintptr_t)0x102bc450u)();
    esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0));

    /* 102bc750: push esi
     *
     * This is esi as left by FUN_102bc450, not necessarily arg2.
     */
    esp -= 4u;
    xi_st32(XI_PTR(unsigned char *, esp) + (0), (uint32_t)(in_esi));

    /* 102bc751: call 0x102bc720
     *
     * Again preserve the original stack layout: the first call's two arguments
     * are still below this argument when the second call is made.
     */
    xi_st32(pnx_sp0 + (0), (uint32_t)(esp));
    ((uint32_t (*)(void))(uintptr_t)0x102bc720u)();
    esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0));

    /* 102bc756: add esp, 0xc */
    esp += 0xCu;

    /* 102bc759: pop esi */
    *out_esi = xi_ld32(XI_PTR(unsigned char *, esp) + (0));
    esp += 4u;

    /* The adapter resets esp and rt_return handles the bare ret. */
    xi_st32(pnx_sp0 + (0), (uint32_t)(esp));

    /* eax and edx are compared; leave them exactly as the callees left them. */
    return in_eax;
    return 0u;
}
