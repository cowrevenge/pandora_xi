/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10284970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxVertexShaderCreate_10284970.h"

void sqgxVertexShaderCreate(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x10284987u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_10284987;
    case 0x102849a1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102849a1;
    case 0x102849aau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102849aa;
    case 0x102849c1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102849c1;
    case 0x102849cfu: eax = in_eax; ecx = (*out_ecx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); goto E_102849cf;
    case 0x102849d6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102849d6;
    case 0x102849dbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102849db;
    case 0x102849f7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102849f7;
    case 0x10284a06u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10284a06;
    case 0x10284a07u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10284a07;
    case 0x10284a13u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10284a13;
    case 0x10284a2au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10284a2a;
    case 0x10284a34u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10284a34;
    case 0x10284a3cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10284a3c;
    case 0x10284a46u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10284a46;
    case 0x10284a5au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10284a5a;
    case 0x10284a7eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10284a7e;
    case 0x10284a8fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10284a8f;
    default: break;
    }
E_10284970:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    t1 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2608));
    if (!(t1 & 1u))
    {
        eax = 0u;
        ecx = 0u;
        esi = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x1099d200u));
E_10284987:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x20000000u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x40020000u));
        eax = 2u;
        ecx = 1u;
    }
E_102849a1:
    t2 = xi_ld8(XI_PTR(unsigned char *, esi) + (2608));
    if ((t2 & 2u) == 0u)
    {
        loc_44 = in_esi;
    }
    else
    {
E_102849aa:
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(ecx | 0x20000000u));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), (uint32_t)(0x40020003u));
        eax = eax + 2u;
        ecx = ecx + 1u;
        loc_44 = xi_ld32(pnx_sp0 + (-68));
    }
E_102849c1:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (2840)) + 1u) <= 0)
    {
        edx = 0u;
        ebp = in_ebp;
        loc_48 = in_edi;
    }
    else
    {
E_102849cf:
        xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebp));
        edx = 0u;
        edi = esi + 0xa34u;
        loc_48 = in_edi;
        loc_4c = in_ebp;
L_102849d6: ;
E_102849d6:
        t3 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        if ((t3 & 4u) != 0u)
        {
E_102849db:
            xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(ecx | 0x20000000u));
            t4 = edx + 7u | 0x40010000u;
            xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), (uint32_t)(t4));
            eax = eax + 2u;
            ecx = ecx + 1u;
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
        }
E_102849f7:
        if ((int32_t)(edx + 1u) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (2840)) + 1u))
        {
            edx = edx + 1u;
            edi = edi + 4u;
            goto L_102849d6;
        }
        edx = edx + 1u;
E_10284a06:
        ebp = loc_4c;
    }
E_10284a07:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (2608)) & 0x10u) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2608));
        edi = loc_48;
    }
    else
    {
        edi = loc_48;
E_10284a13:
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(ecx | 0x20000000u));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), (uint32_t)(0x4002000fu));
        eax = eax + 2u;
        edx = ecx | 0x20000000u;
        ecx = ecx + 1u;
        loc_44 = xi_ld32(pnx_sp0 + (-68));
    }
E_10284a2a:
    t5 = xi_ld8(XI_PTR(unsigned char *, esi) + (2612));
    if ((t5 & 8u) != 0u) goto L_10284a46;
    edx = (edx & 0xffffff00u) | 8u;
E_10284a34:
    t6 = xi_ld8(XI_PTR(unsigned char *, esi) + (2616));
    if ((t6 & (uint8_t)edx) == 0u) goto L_10284a5a;
E_10284a3c:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (2840)) <= 0) goto L_10284a5a;
L_10284a46: ;
E_10284a46:
    xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(ecx | 0x20000000u));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), (uint32_t)(0x40040005u));
    eax = eax + 2u;
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_10284a5a: ;
E_10284a5a:
    xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-88), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-68)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (300))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), 0u, (uint32_t)(uintptr_t)(arg1), 0u);
E_10284a7e:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-76), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
E_10284a8f:
    XI_GLOBAL(uint32_t, 0x109a2740u) = (uint32_t)(1u);
;
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
