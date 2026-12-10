/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc5a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_logic_small_j_102bc5a0.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500.h"

void sqshQuadMeshCalcVertexIndices_logic_small_j(uint32_t sp0, uint32_t param1, uint32_t param2, uint32_t esi, uint32_t saved_esi, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_esi));

    (sqshQuadMeshCalcVertexIndices_logic_small(param1, XI_CAST(uint32_t *, param2)), 0u);

    /*
       After the first call the original still has the first call's two
       arguments on the stack.  The second call then pushes one more argument.
       The following add esp, 0xc removes the second call's argument and the
       first call's two arguments.
    */
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(param1));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(param2));

    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(param2));

    (sqshQuadMeshCalcVertexIndices_logic_small_e(XI_CAST(uint32_t *, param2)), 0u);

    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    *out_esi = saved_esi;
}
