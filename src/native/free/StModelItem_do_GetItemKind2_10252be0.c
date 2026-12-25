/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StModelItem_do_GetItemKind2_10252be0.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "StAvatar_do_sqgxContext_SelectShaderMode_1026e750.h"

uint32_t StModelItem_do_GetItemKind2(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 == 0u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_10252c17;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 4u) == 0u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_10252c17;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (32))) + (68)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (32))) + (68));
        edx = in_edx;
        goto L_10252c17;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (32))) + (68));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    edi = 0u;
L_10252bfb: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (SqmdModel_GetItemKind2(esi, edi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0xb0001u)
    {
        eax = t1;
        ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        edx = t2;
        goto L_10252c1d;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    edx = t2;
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
        edi = edi + 1u;
        goto L_10252bfb;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
L_10252c17: ;
    *out_edx = edx;
    return 0xffffffffu;
L_10252c1d: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (StAvatar_do_sqgxContext_SelectShaderMode(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, eax, in_ebx, edi, edx, esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0xcu), esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    return 0u;
    return eax;
}
