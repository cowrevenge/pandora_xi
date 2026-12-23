/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c3d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_FormatUserPath_101c3d00.h"
#include "NetCellFont_GetRecordDwordFwd_100db790.h"
#include "fn_10312031_10312031.h"

uint32_t TextInputFiles_FormatUserPath(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (40)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
        goto L_101c3da5;
    }
    eax = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9));
        goto L_101c3da5;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));
    if (arg3 == 0u) goto L_101c3d33;
    eax = arg3;
    edx = arg1;
L_101c3d5b: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    fn_10312031(0u, XI_CAST(unsigned char *, arg2), 0x1037cd24u, (uint32_t)(uintptr_t)(self + 0x1f4u), in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    *out_edx = t6;
    return 1u;
L_101c3d33: ;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x40u) goto L_101c3d7e;
    eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
    if (eax == 0u) goto L_101c3d7e;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (128));
    *out_eax = t1;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = arg1;
    t2 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (NetCellFont_GetRecordDwordFwd(t1, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    goto L_101c3d5b;
L_101c3d7e: ;
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0x8u;
    fn_10312031(0u, XI_CAST(unsigned char *, arg2), 0x1037cba0u, (uint32_t)(uintptr_t)(self + 0x1f4u), in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    *out_edx = t7;
    return 1u;
L_101c3da5: ;
    return 0xffffffffu;
    return eax;
}
