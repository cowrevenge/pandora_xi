/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4bd0 */
#define XI_TYPED
#include "sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_wrapper_102a4bd0.h"

/* not converted yet: sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step */
#ifdef XI_JUDGE32
#include "sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_102a4c30.h"
#ifdef XI_STACK
#define sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step(sp, ...) (sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step)(__VA_ARGS__)
#endif
uintptr_t sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_wrapper(struct o_102a4bd0_0 *arg1, uint32_t in_edx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double d1;
    uint32_t t2;
    d1 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)arg1->f_3c)) + ((double)arg1->f_38)));
    *out_edx = in_edx;
    sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step(-16, (uintptr_t)arg1, cow_f2bits(d1), 0u, 0u, 0u, (uintptr_t)arg1, cow_f2bits(d1), pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return (uintptr_t)(&arg1->p_70);
    return 0u;
}

#undef sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a2) sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_wrapper((struct o_102a4bd0_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7))))
