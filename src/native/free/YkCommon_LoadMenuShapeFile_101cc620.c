/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_LoadMenuShapeFile_101cc620.h"
#include "ShapeMng_FindShape_10120450.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"

uint32_t YkCommon_LoadMenuShapeFile(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t1 = (YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), arg1, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_edi, in_esi, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t3));
    (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, t3) + (0)), t3, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (*out_edx), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x31u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (0))), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0x31u, 0u, 0u, 0u, in_edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (arg1 == 0u) goto L_101cc676;
    edx = t4;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 0x30u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t5));
    *out_eax = t5;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), t5, 0u, 0u, 0u, in_edi, edx, in_esi, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return t6;
L_101cc676: ;
    return 0u;
    return 0u;
}
