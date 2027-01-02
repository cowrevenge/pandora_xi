/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4b80 */
#define XI_TYPED
#include "XiFileManager_getSaveDataFileSize_101c4b80.h"
#include "TextInputFiles_GetFileSizeByName_101c1f80.h"

void XiFileManager_getSaveDataFileSize(struct o_1015bc40_v133 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    (XI_AT(-16) TextInputFiles_GetFileSizeByName((struct o_101bedd0_0 *)param_1->f_4, param_2, param_3, 0u, 0u, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_getSaveDataFileSize(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiFileManager_getSaveDataFileSize((struct o_1015bc40_v133 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
