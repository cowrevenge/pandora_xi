/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e8bf7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_BeginCube_102e8bf7.h"
#include "CD3DXRenderToEnvMap_Begin_102e8984.h"

uint32_t CD3DXRenderToEnvMap_BeginCube(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e8c05u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_102e8c05;
    case 0x102e8c0cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_102e8c0c;
    case 0x102e8c19u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-44)); in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_102e8c19;
    case 0x102e8c2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102e8c2d;
    case 0x102e8c35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102e8c35;
    case 0x102e8c3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102e8c3a;
    case 0x102e8c45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102e8c45;
    case 0x102e8c5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e8c5c;
    case 0x102e8c61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e8c61;
    case 0x102e8c62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e8c62;
    default: break;
    }
E_102e8bf7:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    if (arg2 != 0u)
    {
E_102e8c0c:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (1120)) != 0u)
        {
            edx = in_edx;
            loc_4 = in_ebp;
            loc_28 = in_edi;
            loc_2c = in_esi;
            goto L_102e8c5c;
        }
E_102e8c19:
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (56))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))), (uint32_t)(uintptr_t)(arg2), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        t1 = (*out_edx);
        if (xi_ld32(pnx_sp0 + (-36)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (16)))
        {
            edx = t1;
            loc_4 = in_ebp;
            loc_28 = in_edi;
            loc_2c = in_esi;
            goto L_102e8c5c;
        }
        edx = t1;
E_102e8c2d:
        if (xi_ld32(pnx_sp0 + (-12)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (12)))
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            goto L_102e8c5c;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
E_102e8c35:
        if (xi_ld32(pnx_sp0 + (-8)) != eax)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            goto L_102e8c5c;
        }
E_102e8c3a:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        t2 = CD3DXRenderToEnvMap_Begin(XI_CAST(unsigned char *, arg1), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if ((int32_t)t2 < 0)
        {
            eax = t2;
            edx = t4;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
        }
        else
        {
            ecx = t3;
            edx = t4;
E_102e8c45:
            xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg2));
            t5 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (1120), (uint32_t)(1u));
            eax = 0u;
            edx = t5;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
        }
L_102e8c61: ;
E_102e8c61:
        esi = loc_2c;
    }
    else
    {
E_102e8c05:
        eax = 0x8876086cu;
        edx = in_edx;
        esi = in_esi;
        loc_4 = in_ebp;
        loc_28 = in_edi;
    }
E_102e8c62:
    *out_esi = esi;
    *out_edi = loc_28;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102e8c5c: ;
E_102e8c5c:
    eax = 0x8876086cu;
    goto L_102e8c61;
    return eax;
}
