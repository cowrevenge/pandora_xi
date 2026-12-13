/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_do_GetItemKind2_10270340.h"
#include "SqmdModel_GetItemKind2_10279890.h"

void Mdl_do_GetItemKind2(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t1 = (SqmdModel_GetItemKind2(eax, esi, eax, ecx, edx), 0u);
        t2 = machine_edx;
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
