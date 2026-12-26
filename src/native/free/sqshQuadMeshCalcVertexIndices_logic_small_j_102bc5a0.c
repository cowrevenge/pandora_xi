/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc5a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_j_102bc5a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"

void sqshQuadMeshCalcVertexIndices_logic_small_j(uint32_t param1, uint32_t param2, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
/*
       Original stack effect:
         push esi
         push param2
         push param1
         call 0x102bc450
         push param2
         call 0x102bc500
         add esp, 0xc
         pop esi
         ret

       The helper performs the call itself.  Keep the saved esi slot in guest
       stack memory so callees see the same relative stack depth as the
       original code.
    */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_esi));

    (sqshQuadMeshCalcVertexIndices_logic_small(param1, param2, &pnx_callee_eax, &pnx_callee_ecx), pnx_callee_eax);

    /*
       After the first call the original still has the first call's two
       arguments on the stack.  The second call then pushes one more argument.
       The following add esp, 0xc removes the second call's argument and the
       first call's two arguments.
    */
    pnx_esp = pnx_sp0_src - 0xcu;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(param1));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(param2));

    pnx_esp = pnx_sp0_src - 0x10u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(param2));

    (sqshQuadMeshCalcVertexIndices_logic_small_e(XI_CAST(uint32_t *, param2)), 0u);

pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_esi = saved_esi;
}
