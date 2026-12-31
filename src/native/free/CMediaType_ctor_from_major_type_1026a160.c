/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a160 */
#define XI_TYPED
#include "CMediaType_ctor_from_major_type_1026a160.h"

/* not converted yet: CMediaType_InitMediaType */
#ifdef XI_JUDGE32
#include "CMediaType_InitMediaType_1026a510.h"
#define CMediaType_InitMediaType(a0, a1, a2, a3) (CMediaType_InitMediaType)((unsigned char *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CMediaType_InitMediaType(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t CMediaType_ctor_from_major_type(struct o_1026a160_0 *self, struct o_1011b3b0_v229 *arg1, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    (CMediaType_InitMediaType((uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    self->f_0 = arg1->f_0;
    t1 = arg1->f_4;
    self->f_4 = t1;
    t2 = arg1->f_8;
    self->f_8 = t2;
    t3 = arg1->f_c;
    self->f_c = t3;
    *out_edx = t2;
    return (uintptr_t)self;
    return 0u;
}

#undef CMediaType_InitMediaType

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_ctor_from_major_type(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMediaType_ctor_from_major_type((struct o_1026a160_0 *)(uintptr_t)(a0), (struct o_1011b3b0_v229 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
