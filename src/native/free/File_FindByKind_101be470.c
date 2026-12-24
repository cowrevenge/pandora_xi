/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "File_FindByKind_101be470.h"
#include "File_CreateParentDirs_101be730.h"
#include "fn_1031201e_1031201e.h"

uint32_t File_FindByKind(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = pnx_gcall_at(pnx_esp, 0x1031201eu, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(loc_10), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx));
    t9 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (fn_1031201e(arg2, 0x1034f7fcu, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    if (t1 != 0u)
    {
        edx = t2;
        goto L_101be4f3;
    }
    edx = t2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = File_CreateParentDirs(arg2, 0u, in_ebx, in_edi, edx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = (fn_1031201e(arg2, 0x1034f7fcu, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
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
