/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a20d0 */
#define XI_TYPED
#include "sqshDispListDestroy_inner_step_102a20d0.h"

/* not converted yet: sqopOpcodeDestroy_in_file_sqgxDlist */
#ifdef XI_JUDGE32
#include "sqopOpcodeDestroy_in_file_sqgxDlist_1029b960.h"
#ifdef XI_STACK
#define sqopOpcodeDestroy_in_file_sqgxDlist(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(sqopOpcodeDestroy_in_file_sqgxDlist)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define sqopOpcodeDestroy_in_file_sqgxDlist(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(sqopOpcodeDestroy_in_file_sqgxDlist)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t sqopOpcodeDestroy_in_file_sqgxDlist(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define sqopOpcodeDestroy_in_file_sqgxDlist(sp, ...) (sqopOpcodeDestroy_in_file_sqgxDlist)(__VA_ARGS__)
#endif
uintptr_t sqshDispListDestroy_inner_step(struct o_102a20a0_v6 *param, uintptr_t eax, uintptr_t *out_ecx, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t reg_edx = in_edx;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t v_eax;
    if (param->f_44 == 0)
    {
        v_eax = (uintptr_t)param->f_44;
        goto L_102a20e4;
    }
    v_eax = (uintptr_t)param->f_44;
    param = ((struct o_102a20a0_v6 *)v_eax);
    return ((uint32_t)sqopOpcodeDestroy_in_file_sqgxDlist(0, (uintptr_t)self, (uintptr_t)param, in_edx, out_ecx, &reg_edx));
L_102a20e4:;
    return v_eax;
}

#undef sqopOpcodeDestroy_in_file_sqgxDlist

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshDispListDestroy_inner_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) sqshDispListDestroy_inner_step((struct o_102a20a0_v6 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (a4))))
