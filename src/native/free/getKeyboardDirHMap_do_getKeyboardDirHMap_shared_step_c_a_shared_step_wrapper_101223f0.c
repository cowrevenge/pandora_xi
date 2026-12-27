/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101223f0 */
#define XI_TYPED
#include "getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_a_shared_step_wrapper_101223f0.h"

/* not converted yet: getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_a_shared_step */
#ifdef XI_JUDGE32
#include "getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_a_shared_step_10121f90.h"
#define getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_a_shared_step(a0, a1) (getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_a_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_a_shared_step(uintptr_t, uintptr_t *);
#endif
uint32_t getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_a_shared_step_wrapper(uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_a_shared_step(4u, &pnx_callee_eax);
    t1 = (uint32_t)pnx_callee_eax;
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10122405;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_10122405:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
    return eax;
}

#undef getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_a_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_a_shared_step_wrapper(a0, a1, a2, a3, a4) getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_a_shared_step_wrapper((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
