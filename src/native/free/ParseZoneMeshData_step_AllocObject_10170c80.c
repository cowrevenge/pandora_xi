/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10170c80 */
#define XI_TYPED
#include "ParseZoneMeshData_step_AllocObject_10170c80.h"
#include "Mem_AllocObject_10028640.h"

struct o_10170c80_7 *ParseZoneMeshData_step_AllocObject(uint32_t pnx_entry, struct o_10170c80_1 *self, uint32_t in_df, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10170c80_7 *machine_eax, uint32_t machine_edi, struct o_10170c80_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10170c80_7 *t1;
    struct o_10170c80_7 *t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10170c80_7 *)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10170c90;
        case 2:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10170c80_7 *)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10170ca7;
        case 3:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10170c80_7 *)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10170cb6;
        default:
            break;
    }
E_10170c80:;
    t1 = ((struct o_10170c80_7 *)(XI_AT(-20) Mem_AllocObject((uintptr_t)self, 0xf0u, 4u, in_edx, out_ecx, out_edx)));
    eax = (uintptr_t)t1;
E_10170c90:;
    t2 = ((struct o_10170c80_7 *)eax);
    edi = (uintptr_t)t2;
    eax = 0u;
    ecx = 0x3cu;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (self->f_c != 0u)
    {
        edx = (uintptr_t)t2;
        goto L_10170cb6;
    }
    eax = self->f_c;
    edx = (uintptr_t)t2;
E_10170ca7:;
    self->f_4 = (uintptr_t)((struct o_10170c80_7 *)edx);
    self->f_8 = (uintptr_t *)((struct o_10170c80_7 *)edx);
    self->f_c = (uint32_t)((uint32_t)eax + 1u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((struct o_10170c80_7 *)edx);
L_10170cb6:;
E_10170cb6:;
    *self->f_8 = (uintptr_t)((struct o_10170c80_7 *)edx);
    t3 = self->f_c;
    self->f_8 = (uintptr_t *)((struct o_10170c80_7 *)edx);
    self->f_c = (uint32_t)(t3 + 1u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((struct o_10170c80_7 *)edx);
    return ((struct o_10170c80_7 *)eax);
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define ParseZoneMeshData_step_AllocObject(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) ParseZoneMeshData_step_AllocObject(((a0) == 0x10170c90u ? 1u : (a0) == 0x10170ca7u ? 2u : (a0) == 0x10170cb6u ? 3u : 0u), (struct o_10170c80_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10170c80_7 *)(uintptr_t)(a7), (a8), (struct o_10170c80_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
