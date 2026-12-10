/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_ActivateEntModel_inner_step_step_FindInScope_10044800.h"
#include "CMoResource_FindInScope_10072430.h"

uint32_t XiDoorActor_ActivateEntModel_inner_step_step_FindInScope(uint32_t arg1, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d3;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-4)));
    t2 = (CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), arg1, 5u, t1), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) == 0u) goto L_1004484b;
    eax = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (176)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (176));
        goto L_1004484d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (176));
    arg_0x8 = (uint32_t)((uint8_t)arg3);
    d3 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x10329e94u)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (308), (uint32_t)((float)d3));
    return eax;
L_1004484b: ;
    eax = 0u;
L_1004484d: ;
    return eax;
    return eax;
}
