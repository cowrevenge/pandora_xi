/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do__strcmpi_1006b940.h"
#include "free_strcmpi_10314060_10314060.h"
#include "gcPMsgDbg_do_fgets_1006b850.h"

uint32_t script_do__strcmpi(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[1116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1076;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_404;
    uint32_t loc_408;
    uint32_t loc_40c;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(in_edi));
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t1 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-1040), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1048), xi_ld32(pnx_sp0 + (-1036)));
    t2 = (uint32_t)(uintptr_t)((gcPMsgDbg_do_fgets((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        loc_404 = in_ebx;
        loc_408 = in_esi;
        loc_40c = in_edi;
        goto L_1006b999;
    }
    eax = t2;
    edx = t3;
    edi = t1;
    edi = edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    loc_404 = in_ebx;
    loc_408 = in_esi;
    loc_40c = in_edi;
L_1006b974: ;
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    *out_ebx = arg1;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1036), xi_ld32(pnx_sp0 + (-1028)));
    t4 = free_strcmpi_10314060(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), arg1, (*out_eax), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    if (t4 == 0u)
    {
        ecx = t5;
        goto L_1006b9a7;
    }
    eax = t4;
    xi_st32(pnx_sp0 + (-1040), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1028), xi_ld32(pnx_sp0 + (-1036)));
    t6 = (uint32_t)(uintptr_t)((gcPMsgDbg_do_fgets((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t7 = (*out_edx);
    if (t6 != 0u)
    {
        eax = t6;
        edx = t7;
        loc_404 = xi_ld32(pnx_sp0 + (-1028));
        loc_408 = xi_ld32(pnx_sp0 + (-1032));
        loc_40c = xi_ld32(pnx_sp0 + (-1036));
        goto L_1006b974;
    }
    loc_404 = xi_ld32(pnx_sp0 + (-1028));
    loc_408 = xi_ld32(pnx_sp0 + (-1032));
    loc_40c = xi_ld32(pnx_sp0 + (-1036));
L_1006b999: ;
    *out_ebx = loc_404;
    *out_esi = loc_408;
    *out_edi = loc_40c;
    return 0u;
L_1006b9a7: ;
    if (arg2 == 0u) goto L_1006b9cd;
    edx = xi_ld32(self + (4));
    esi = arg2;
L_1006b9b7: ;
    t8 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t8));
    if ((uint8_t)t8 != 0u)
    {
        ecx = (ecx & 0xffffff00u) | t8;
        edx = edx + 1u;
        esi = esi + 1u;
        goto L_1006b9b7;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-1028));
    *out_esi = xi_ld32(pnx_sp0 + (-1032));
    *out_edi = xi_ld32(pnx_sp0 + (-1036));
    return arg2;
L_1006b9cd: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-1028));
    *out_esi = xi_ld32(pnx_sp0 + (-1032));
    *out_edi = xi_ld32(pnx_sp0 + (-1036));
    return xi_ld32(self + (4));
    return eax;
}
