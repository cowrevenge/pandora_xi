/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196330 */
#define XI_TYPED
#include "FsConfig_do_pol_viewer_api_slot_30c_10196330.h"
#include "FsConfig_do_pol_viewer_api_slot_e2c_10196470.h"
#include "pol_viewer_api_slot_30c_103100a7.h"

uint32_t FsConfig_do_pol_viewer_api_slot_30c(uint32_t pnx_entry, struct o_10196330_1 *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10196330_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((struct o_10196330_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1019633d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10196330_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_10196343;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10196330_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_10196347;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10196330_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1019634a;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10196330_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_10196351;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10196330_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_10196356;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10196330_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_10196366;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10196330_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1019637c;
        default:
            break;
    }
    if (arg1 == self->f_10)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
    E_1019633d:;
        *out_eax = in_eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (XI_AT(-16) FsConfig_do_pol_viewer_api_slot_e2c(0u, (void *)((struct o_10196330_1 *)(*out_ecx)), arg1, (uint32_t)(*out_edi), (*out_edx), (uint32_t)(*out_esi), (uint32_t)(*out_edi), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    E_10196343:;
        if (((int32_t)eax) >= 0)
        {
        E_10196347:;
            self->f_10 = (uint32_t)arg1;
        }
    }
E_1019634a:;
    if (self->f_4_1 != 0u)
    {
        goto L_1019637c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_4_1;
E_10196351:;
    if (arg1 == self->f_c)
    {
        goto L_1019637c;
    }
E_10196356:;
    *out_eax = eax;
    t4 = pol_viewer_api_slot_30c(((void *)(*out_ecx)), (*out_edx));
    eax = t4;
E_10196366:;
    self->f_8 = eax;
    self->f_c = (uint32_t)arg1;
    self->f_4_1 = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_1019637c:;
E_1019637c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_do_pol_viewer_api_slot_30c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) FsConfig_do_pol_viewer_api_slot_30c(((a0) == 0x1019633du ? 1u : (a0) == 0x10196343u ? 2u : (a0) == 0x10196347u ? 3u : (a0) == 0x1019634au ? 4u : (a0) == 0x10196351u ? 5u : (a0) == 0x10196356u ? 6u : (a0) == 0x10196366u ? 7u : (a0) == 0x1019637cu ? 8u : 0u), (struct o_10196330_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_10196330_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
