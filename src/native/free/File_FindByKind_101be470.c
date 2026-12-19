/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "File_FindByKind_101be470.h"
#include "File_CreateParentDirs_101be730.h"
#include "fn_1031201e_1031201e.h"

uint32_t File_FindByKind(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2 != 0u) goto L_101be486;
    return 0xffffffffu;
L_101be486: ;
    if (arg3 == 0u) goto L_101be4d2;
    if (arg3 == 1u) goto L_101be4a5;
    if (arg3 == 2u) goto L_101be49e;
    return 0xffffffffu;
L_101be49e: ;
    eax = arg3 - 2u;
    loc_10 = 0x1037cb34u;
L_101be4d7: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t8 = pnx_gcall(0x1031201eu, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(loc_10), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx));
    t9 = machine_edx;
    eax = t8;
    edx = t9;
L_101be4e1: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
    if (eax != 0u) goto L_101be4f3;
    *out_edx = edx;
    return 0xffffffffu;
L_101be4a5: ;
    *out_eax = arg3 - 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (fn_1031201e(arg2, 0x1034f7fcu, eax, 0u, edx), 0u);
    t2 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    if (t1 != 0u)
    {
        edx = t2;
        goto L_101be4f3;
    }
    edx = t2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t3 = File_CreateParentDirs(arg2, 0u, 0u, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = machine_edx;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    t6 = (fn_1031201e(arg2, 0x1034f7fcu, eax, 0u, edx), 0u);
    t7 = machine_edx;
    eax = t6;
    edx = t7;
    goto L_101be4e1;
L_101be4d2: ;
    eax = arg3;
    loc_10 = 0x1034f2d0u;
    goto L_101be4d7;
L_101be4f3: ;
    *out_edx = edx;
    return 1u;
    return eax;
}
