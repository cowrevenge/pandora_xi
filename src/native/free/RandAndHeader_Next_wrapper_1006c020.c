/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c020 */
#define XI_TYPED
#include "RandAndHeader_Next_wrapper_1006c020.h"

/* not converted yet: RandAndHeader_Next */
#ifdef XI_JUDGE32
#include "RandAndHeader_Next_1006be20.h"
#define RandAndHeader_Next(a1) ((uintptr_t)(uint32_t)(RandAndHeader_Next)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1)))
#else
extern uintptr_t RandAndHeader_Next(uintptr_t *);
#endif
uint32_t RandAndHeader_Next_wrapper(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = ((uint32_t)RandAndHeader_Next(&pnx_callee_edx));
    t2 = xi_divu(t1, 0x186a0u);
    t3 = xi_modu(t1, 0x186a0u);
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t3, 0u))) * ((double)g_1032c144)));
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RandAndHeader_Next_wrapper(a0, a1, a2, a3, a4) RandAndHeader_Next_wrapper((a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
