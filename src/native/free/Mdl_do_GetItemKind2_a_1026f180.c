/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_do_GetItemKind2_a_1026f180.h"
#include "SqmdModel_GetItemKind2_10279890.h"

uint32_t Mdl_do_GetItemKind2_a(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (168))) + (68)) <= 0) goto L_1026f1c2;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (168));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (168))) + (68));
    edx = in_edx;
    esi = 0u;
    edi = 0u;
L_1026f19d: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (SqmdModel_GetItemKind2(eax, esi, eax, ecx, edx), 0u);
    t2 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) != 0xb0001u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        edx = t2;
        goto L_1026f1b6;
    }
    eax = t1;
    ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    edx = t2;
    if (edi == arg2) goto L_1026f1c4;
    edi = edi + 1u;
L_1026f1b6: ;
    if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (168))) + (68)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (168));
        esi = esi + 1u;
        goto L_1026f19d;
    }
L_1026f1c2: ;
    eax = 0u;
L_1026f1c4: ;
    return eax;
    return eax;
}
