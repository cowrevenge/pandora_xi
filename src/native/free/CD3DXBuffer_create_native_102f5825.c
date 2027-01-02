/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5825 */
#define XI_TYPED
#include "CD3DXBuffer_create_native_102f5825.h"
#include "Allocator_Generic_10311bfb.h"

uintptr_t CD3DXBuffer_create_native(uint32_t pnx_entry, void *self, uint32_t arg1, struct o_10005a40_v6732 *arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, struct o_10261bd0_v27 **machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    struct o_10261bd0_v27 **t3;
    uint32_t t4;
    struct o_10261bd0_v27 *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f582e;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f5833;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f583a;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f583e;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f5840;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f5844;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f584b;
        case 8:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f5856;
        case 9:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f585c;
        case 10:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f5864;
        case 11:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f5868;
        case 12:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f5871;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, &reg_ecx, out_edx));
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_102f582e:;
    if (eax == 0)
    {
    E_102f583e:;
        esi = 0u;
    }
    else
    {
    E_102f5833:;
        *out_eax = eax;
        *out_edx = edx;
        t3 = (struct o_10261bd0_v27 **)XI_CALL_AT(-8, (uintptr_t)c_102f57ee, 0x2u, (uintptr_t)0u, (uintptr_t)eax, (uintptr_t)0u, 0u);
        t4 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t3;
        edx = t4;
    E_102f583a:;
        esi = (uintptr_t)((struct o_10261bd0_v27 **)eax);
    }
E_102f5840:;
    if (esi != 0)
    {
    E_102f584b:;
        *out_eax = (uintptr_t)(*((struct o_10261bd0_v27 **)esi));
        *out_edx = edx;
        t5 = *((struct o_10261bd0_v27 **)esi);
        t6 = XI_CALL_AT(-8, (uintptr_t)t5->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10261bd0_v27 **)esi), (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t7 = (uint32_t)(*out_edx);
        eax = t6;
        edx = t7;
    E_102f5856:;
        if (((int32_t)eax) < 0)
        {
            edi = eax;
        }
        else
        {
            edi = eax;
        E_102f585c:;
            arg2->f_0 = esi;
            esi = 0u;
        }
    }
    else
    {
    E_102f5844:;
        edi = 0x8007000eu;
    }
E_102f5864:;
    if (esi != 0)
    {
    E_102f5868:;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)(*((struct o_10261bd0_v27 **)esi))->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10261bd0_v27 **)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t8 = (uint32_t)(*out_edx);
        edx = t8;
    }
E_102f5871:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return edi;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBuffer_create_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) CD3DXBuffer_create_native(((a0) == 0x102f582eu ? 1u : (a0) == 0x102f5833u ? 2u : (a0) == 0x102f583au ? 3u : (a0) == 0x102f583eu ? 4u : (a0) == 0x102f5840u ? 5u : (a0) == 0x102f5844u ? 6u : (a0) == 0x102f584bu ? 7u : (a0) == 0x102f5856u ? 8u : (a0) == 0x102f585cu ? 9u : (a0) == 0x102f5864u ? 10u : (a0) == 0x102f5868u ? 11u : (a0) == 0x102f5871u ? 12u : 0u), (void *)(uintptr_t)(a1), (a2), (struct o_10005a40_v6732 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (struct o_10261bd0_v27 **)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
