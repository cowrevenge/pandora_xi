/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3756.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_data_freer_102c3756.h"
#include "png_warning_102bca0a.h"

void png_data_freer(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_102c3799;
    }
    if (arg2 == 0u)
    {
        eax = arg2;
        edx = in_edx;
        goto L_102c3799;
    }
    if (arg3 != 1u) goto L_102c3777;
    xi_st32(XI_PTR(unsigned char *, arg2) + (184), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (184)) | arg4));
    return;
L_102c3777: ;
    if (arg3 != 2u) goto L_102c378a;
    xi_st32(XI_PTR(unsigned char *, arg2) + (184), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (184)) & ~arg4));
    return;
L_102c378a: ;
    *out_eax = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (png_warning(0u, arg1, 0x103c842cu, eax, in_ecx, edx, in_esi, in_esi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
L_102c3799: ;
    *out_edx = edx;
    return;
}
