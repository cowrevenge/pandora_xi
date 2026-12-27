/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f300 */
#define XI_TYPED
#include "FDtHist_do_text_ctor_1010f300.h"
#include "FDtHist_do_Empty_1010f270.h"
#include "NetCellFont_Release_101090a0.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: GNString_ctor_RC8GNString */
#ifdef XI_JUDGE32
#include "GNString_ctor_RC8GNString_101091b0.h"
#define GNString_ctor_RC8GNString(a0, a1, a3, a4, a5, a6) (GNString_ctor_RC8GNString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void GNString_ctor_RC8GNString(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t FDtHist_do_text_ctor(struct o_1010f300_0 *self, struct x_XiDateTime *arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    uintptr_t l_10;
    uint32_t l_c;
    struct o_n5329 l_8;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_c = in_esi;
    *out_edx = in_edx;
    (GNString_fn_10109110((uintptr_t)(&l_8), &pnx_callee_eax, &pnx_callee_ecx, out_edx), ((uintptr_t *)pnx_callee_eax));
    t1 = (uint32_t)(*out_edx);
    l_10 = (uintptr_t)(&l_8);
    *out_edx = t1;
    FDtHist_do_Empty((struct o_1010f270_0 *)self, (struct o_101093b0_0 *)(&l_8), (uintptr_t)(&l_8), 0u, 0, (uint32_t)(*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    t2 = (*out_edx);
    l_10 = (uintptr_t)(&l_8);
    *out_edx = t2;
    t3 = (GNString_ctor_RC8GNString((uintptr_t)arg1, (uintptr_t)(&l_8), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    (NetCellFont_Release((struct o_101090a0_0 *)(&l_8), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return (uintptr_t)arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_do_text_ctor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FDtHist_do_text_ctor((struct o_1010f300_0 *)(uintptr_t)(a0), (struct x_XiDateTime *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
