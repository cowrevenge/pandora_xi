/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ca9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_ClearMotResId_100ca9b0.h"
#include "SelectMotionResId_15XiSkeletonActorFfRUiRf_native_100c8bb0.h"

uint32_t XiSkeletonActor_ClearMotResId(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    double d1;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    switch (pnx_entry)
    {
    case 0x100caa3cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100caa3c;
    case 0x100caa40u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100caa40;
    case 0x100caa4au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100caa4a;
    case 0x100caa54u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100caa54;
    default: break;
    }

    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
    d1 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x824u));
    xi_stf32(pnx_sp0 + (-68), (float)((float)d1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x6c6469u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x6c6431u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x6c6432u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x6c6433u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x6c7462u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x6c7431u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x6c7432u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x6c7433u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x726f63u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x317872u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    (SelectMotionResId_15XiSkeletonActorFfRUiRf_native(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), cow_f2bits(d1), (uint32_t)(pnx_sp0_src + (uint32_t)(-52)), (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), reg_ebx, reg_edi, (*out_esi), in_fswx, (*out_esi), (pnx_sp0_src - 0x48u), xi_as_f32(cow_f2bits(d1)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    eax = 0x6c6469u;
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
    edx = xi_ld32(pnx_sp0 + (-52)) & 0xffffffu;
L_100caa3c: ;
    E_100caa3c: ;
    if (edx == eax) goto L_100caa54;
    E_100caa40: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx + 4u));
        ecx = ecx + 4u;
        goto L_100caa3c;
    }
    E_100caa4a: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7d8u), (uint32_t)(0x20202020u));
L_100caa54: ;
    E_100caa54: ;
    *out_esi = in_esi;
    return reg_eax;
}
