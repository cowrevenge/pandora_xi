/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_do_GetItemKind2_10270340.h"
#include "SqmdModel_GetItemKind2_10279890.h"

void Mdl_do_GetItemKind2(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (arg2 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u))) + (68)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u));
            edx = (XI_GLOBAL(uint32_t, 0x1099aed0u));
            ebx = 0u;
            goto L_1027039b;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u))) + (68));
        edx = (XI_GLOBAL(uint32_t, 0x1099aed0u));
        ebx = 0u;
        esi = 0u;
        edi = arg1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u));
L_1027037a: ;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (SqmdModel_GetItemKind2(eax, esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) != 0xb0001u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
            edx = t2;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
            edx = t2;
            ebx = ebx + 1u;
        }
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (168))) + (68)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (168));
            esi = esi + 1u;
            goto L_1027037a;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (168));
L_1027039b: ;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(ebx));
    }
    *out_edx = edx;
    return;
}
