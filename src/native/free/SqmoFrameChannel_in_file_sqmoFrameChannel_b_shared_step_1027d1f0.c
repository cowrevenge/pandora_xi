/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027d1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_1027d1f0.h"
#include "SceneCamera_do__CIacos_1027b2e0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_a_1027d0d0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_b_1027d0a0.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
double d6;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    if ((int32_t)arg5 > 0)
    {
        xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
        edx = in_edx;
        esi = 0u;
L_1027d20d: ;
        if (xi_ld32(XI_PTR(unsigned char *, arg6 + esi * 4u)) == 0u) goto L_1027d21f;
        eax = xi_ld32(XI_PTR(unsigned char *, arg6 + esi * 4u));
        if (eax == 1u)
        {
            eax = eax - 1u;
            goto L_1027d23f;
        }
        eax = eax - 1u;
        if (eax != 1u) goto L_1027d230;
L_1027d21f: ;
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3 + esi * 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + esi * 4u))) * (double)arg_0x10) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + esi * 4u)));
        xi_stf32(XI_PTR(unsigned char *, arg1 + esi * 4u), (uint32_t)((float)d6));
L_1027d230: ;
        esi = esi + 1u;
L_1027d231: ;
        if ((int32_t)esi < (int32_t)arg5) goto L_1027d20d;
    }
    return;
L_1027d23f: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-64)));
    t1 = (game_in_file_sqmoMixerMotion_b_shared_step_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), arg2, esi), 0u);
    t2 = in_ecx;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-76)));
    (game_in_file_sqmoMixerMotion_b_shared_step_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), arg3, esi), 0u);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    t3 = (SceneCamera_do__CIacos(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), arg4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), arg3, xi_ld32(pnx_sp0 + (-80)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), arg4, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edi, &pnx_callee_esi), 0u);
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = t4;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-104)));
    (game_in_file_sqmoMixerMotion_b_shared_step_b(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), arg1, esi), 0u);
    t5 = machine_edx;
    edx = t5;
    esi = esi + 4u;
    goto L_1027d231;
}
