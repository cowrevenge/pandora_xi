/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da6a0 */
#define XI_TYPED
#include "NT_SYS_Init_100da6a0.h"
#include "ntGameGetCliMode_101038d0.h"
#include "ntGameGetPOLCON_101038e0.h"
#include "ntGameGetZoneMode_101038c0.h"

/* not converted yet: NT_SYS_BASE_Init */
#ifdef XI_JUDGE32
#include "NT_SYS_BASE_Init_100d9950.h"
#define NT_SYS_BASE_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8) (NT_SYS_BASE_Init)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void NT_SYS_BASE_Init(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t NT_SYS_Init(struct o_100da6a0_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = (NT_SYS_BASE_Init((uintptr_t)self, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        goto L_100da745;
    }
    ecx = t2;
    edx = t3;
    self->f_8 = 0u;
    self->f_c = 0u;
    self->f_80 = 0u;
    self->f_90 = 0x65u;
    self->f_8c = 0xffffffffu;
    self->f_94 = 0xc8u;
    self->f_14 = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (ntGameGetCliMode(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    self->f_98 = t4;
    *out_ecx = t5;
    *out_edx = t6;
    t7 = (ntGameGetZoneMode(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    self->f_9c = t7;
    t10 = (ntGameGetPOLCON(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    self->f_a4 = (uint32_t)((uint32_t)((int16_t)t10));
    t11 = self->f_98;
    self->f_a0 = 0u;
    self->f_b4 = 0u;
    if (t11 != 3u)
    {
        eax = t11;
        self->f_88 = 3u;
    }
    else
    {
        eax = t11;
        self->f_88 = 0u;
    }
    self->f_18 = (uint8_t)0u;
    self->f_b8 = 0u;
    self->f_a8 = 2u;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_100da745:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef NT_SYS_BASE_Init

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_Init(a0, a1, a2, a3, a4) NT_SYS_Init((struct o_100da6a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
