/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018fdf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsHistory_do_GetCharLength_1018fdf0.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"

uint32_t FsHistory_do_GetCharLength(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg3 <= 0)
    {
        ebp = 0u;
        loc_4 = 0u;
        goto L_1018fe65;
    }
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    ebp = 0u;
    edi = 0u;
    loc_4 = 0u;
L_1018fe09: ;
    t1 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + edi));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t2 = FsPhraseConstructor_fn_1018fa80(t1, 0u, edx, edx, &pnx_callee_edx);
    if (t2 == 0u) goto L_1018fe61;
    eax = t2;
    esi = arg1 + edi;
    if ((int32_t)(eax + edi) >= (int32_t)arg3)
    {
        edx = eax + edi;
        xi_st8(XI_PTR(unsigned char *, arg2 + edi), (uint8_t)(0u));
        ecx = arg3;
    }
    else
    {
        edx = eax + edi;
        edi = arg2 + edi;
        ecx = eax >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = eax & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        ebp = eax + loc_4;
        loc_4 = eax + loc_4;
    }
    if ((int32_t)edx < (int32_t)arg3)
    {
        edi = edx;
        goto L_1018fe09;
    }
    return ebp;
L_1018fe61: ;
    xi_st8(XI_PTR(unsigned char *, arg2 + edi), (uint8_t)(0u));
L_1018fe65: ;
    return ebp;
    return eax;
}
