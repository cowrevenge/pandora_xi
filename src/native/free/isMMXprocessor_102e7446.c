/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e7446.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "isMMXprocessor_102e7446.h"

uint32_t isMMXprocessor(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_ebp, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e7461u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-24)); goto E_102e7461;
    case 0x102e7467u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-24)); goto E_102e7467;
    case 0x102e7489u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_102e7489;
    case 0x102e748du: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_102e748d;
    case 0x102e7493u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_102e7493;
    case 0x102e7498u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_102e7498;
    case 0x102e74a1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_102e74a1;
    case 0x102e74abu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_102e74ab;
    case 0x102e74b4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102e74b4;
    case 0x102e74bcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102e74bc;
    case 0x102e74c7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; goto E_102e74c7;
    case 0x102e74cbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; goto E_102e74cb;
    case 0x102e74d7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102e74d7;
    case 0x102e74dcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102e74dc;
    default: break;
    }
E_102e7446:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10346420u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80000002u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-24)));

    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329008u))), 0x10u, 0u, 0u, 0u, 3u, 0x80000002u, 0x10346420u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));   /* advapi32.dll!RegOpenKeyA */
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_102e7461:
    if (eax != 0u)
    {
        loc_18 = in_edi;
        goto L_102e74b4;
    }
E_102e7467:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1034643cu));
    t4 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(4u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));

    t5 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032900cu))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t4), 0x1034643cu, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));   /* advapi32.dll!RegQueryValueExA */
    t6 = in_ecx;
    t7 = machine_edx;
    eax = t5;
    ecx = t6;
    edx = t7;
E_102e7489:
    if (eax != 0u) goto L_102e74ab;
E_102e748d:
    t8 = xi_ld32(pnx_sp0 + (-16));
    if (t8 != 4u) goto L_102e74ab;
E_102e7493:
    t9 = xi_ld32(pnx_sp0 + (-20));
    if (t9 == 0u) goto L_102e74ab;
E_102e7498:
    t10 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t10));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));

    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t10));   /* advapi32.dll!RegCloseKey */
    t11 = machine_edx;
    edx = t11;
E_102e74a1:
    XI_GLOBAL(uint32_t, 0x103ccc50u) = (uint32_t)(0u);
;
    eax = 0u;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102e74dc: ;
E_102e74dc:
    sp2 = ebp;
    if (sp2 + 4u != (uint32_t)(uintptr_t)(pnx_sp0 + (0))) XI_TRAP(0x102e74deu, "returns from another frame");
    *out_edi = loc_18;
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2) + (0));
    *out_edx = edx;
    return eax;
L_102e74ab: ;
E_102e74ab:
    t12 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t12));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));

    t13 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t12));   /* advapi32.dll!RegCloseKey */
    t14 = in_ecx;
    t15 = machine_edx;
    eax = t13;
    ecx = t14;
    edx = t15;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102e74b4: ;
E_102e74b4:
    t16 = (XI_GLOBAL(uint32_t, 0x103ccc50u));
    if ((int32_t)t16 >= 0)
    {
        ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    }
    else
    {
E_102e74bc:
        XI_GLOBAL(uint32_t, 0x103ccc50u) = (uint32_t)(0u);
;
        *out_edi = 0u;
        *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));

        t17 = pnx_gcall(0x102e7421u, 0x0u, 0u, 0u, 0u, 0u);
        t18 = machine_edx;
        t19 = machine_ebp;
        eax = t17;
        edx = t18;
        ebp = t19;
E_102e74c7:
        if (eax == 0u)
        {
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
E_102e74cb:
            { /* emms  */  }
            XI_GLOBAL(uint32_t, 0x103ccc50u) = (uint32_t)(1u);
;
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
    }
E_102e74d7:
    eax = (XI_GLOBAL(uint32_t, 0x103ccc50u));
    goto L_102e74dc;
    return eax;
}
