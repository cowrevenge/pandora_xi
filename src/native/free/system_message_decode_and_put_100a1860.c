/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a1860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "system_message_decode_and_put_100a1860.h"
#include "Acter_CheckIdAgainstBlockBits_100a19b0.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "fn_10312031_10312031.h"

void system_message_decode_and_put(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[228];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 188;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x100a187du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-128)); in_esi = xi_ld32(pnx_sp0 + (-124)); in_ebx = xi_ld32(pnx_sp0 + (-120)); *out_ebx = xi_ld32(pnx_sp0 + (-120)); *out_edi = xi_ld32(pnx_sp0 + (-128)); *out_esi = xi_ld32(pnx_sp0 + (-124)); goto E_100a187d;
    case 0x100a1897u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-128)); in_esi = xi_ld32(pnx_sp0 + (-124)); in_ebx = xi_ld32(pnx_sp0 + (-120)); *out_ebx = xi_ld32(pnx_sp0 + (-120)); *out_edi = xi_ld32(pnx_sp0 + (-128)); *out_esi = xi_ld32(pnx_sp0 + (-124)); goto E_100a1897;
    case 0x100a18a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a18a7;
    case 0x100a18f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100a18f1;
    case 0x100a1902u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1902;
    case 0x100a191eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a191e;
    case 0x100a1925u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1925;
    case 0x100a1928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1928;
    case 0x100a1955u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1955;
    case 0x100a195cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a195c;
    case 0x100a195fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a195f;
    case 0x100a1980u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1980;
    case 0x100a199au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a199a;
    default: break;
    }
E_100a1860:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-116), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-115), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-114), (uint8_t)(0u));
    eax = 0x10488d08u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
L_100a187d: ;
E_100a187d:
    esi = eax;
    edi = edx;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((int32_t)(eax + 0x100u) < (int32_t)0x10488f08u)
    {
        eax = eax + 0x100u;
        edx = edx + 0x18u;
        goto L_100a187d;
    }
    eax = eax + 0x100u;
    edx = edx + 0x18u;
E_100a1897:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-160), xi_ld32(pnx_sp0 + (-128)));
    t1 = (YkMyroom_fn_100a0080(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint32_t)(int16_t)t1 == 0u)
    {
        eax = (uint32_t)(int16_t)t1;
    }
    else
    {
        eax = (uint32_t)(int16_t)t1;
        ecx = t2;
        edx = t3;
E_100a18a7:
        XI_GLOBAL(uint16_t, 0x10482f40u) = (uint16_t)((uint16_t)eax);
;
        XI_GLOBAL(uint16_t, 0x104855aau) = (uint16_t)((uint16_t)eax);
;
        XI_GLOBAL(uint32_t, 0x10487020u) = (uint32_t)(0u);
;
        xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1));
        XI_GLOBAL(uint32_t, 0x10487024u) = (uint32_t)(0u);
;
        xi_st32(pnx_sp0 + (-136), (uint32_t)(6u));
        XI_GLOBAL(uint32_t, 0x10487028u) = (uint32_t)(0u);
;
        xi_st8(pnx_sp0 + (-116), (uint8_t)(0u));
        XI_GLOBAL(uint32_t, 0x1048702cu) = (uint32_t)(0u);
;
        xi_st8(pnx_sp0 + (-115), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-114), (uint8_t)(0u));
        *out_eax = 0u;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
        t4 = battle_message_dispatch_by_kind(6u, arg1, edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0u)
        {
            eax = t4;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            esi = t4;
E_100a18f1:
            xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
            t7 = Acter_CheckIdAgainstBlockBits(ecx, arg1, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            if ((uint8_t)t7 != 0u)
            {
                eax = t7;
            }
            else
            {
E_100a1902:
                if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)(XI_GLOBAL(uint32_t, 0x10482f40u)) * 4u))) + (528)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)(XI_GLOBAL(uint32_t, 0x10482f40u)) * 4u));
                    ecx = (uint16_t)(XI_GLOBAL(uint32_t, 0x10482f40u));
E_100a1925:
                    eax = eax + 0x7cu;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)(XI_GLOBAL(uint32_t, 0x10482f40u)) * 4u));
                    ecx = (uint16_t)(XI_GLOBAL(uint32_t, 0x10482f40u));
E_100a191e:
                    eax = eax + 0x214u;
                }
E_100a1928:
                xi_st32(pnx_sp0 + (-132), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1035bb48u));
                xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                *out_ebx = 0u;
                xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-120)));
                fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x1035bb48u, eax, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)(XI_GLOBAL(uint32_t, 0x10482f40u)) * 4u))) + (528)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)(XI_GLOBAL(uint32_t, 0x10482f40u)) * 4u));
E_100a195c:
                    eax = eax + 0x7cu;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)(XI_GLOBAL(uint32_t, 0x10482f40u)) * 4u));
E_100a1955:
                    eax = eax + 0x214u;
                }
E_100a195f:
                xi_st32(pnx_sp0 + (-132), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
                xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-152), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-128)));
                (XiEvent_CreateAndAddIfListNotEmpty(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), esi, 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-116)), 0u, 0u, eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-116)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                eax = 0x10488d08u;
                edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
L_100a1980: ;
E_100a1980:
                esi = edx;
                edi = eax;
                ecx = 6u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                if ((int32_t)(eax + 0x100u) < (int32_t)0x10488f08u)
                {
                    eax = eax + 0x100u;
                    edx = edx + 0x18u;
                    goto L_100a1980;
                }
                eax = eax + 0x100u;
            }
        }
    }
E_100a199a:
    *out_ebx = xi_ld32(pnx_sp0 + (-120));
    *out_esi = xi_ld32(pnx_sp0 + (-124));
    *out_edi = xi_ld32(pnx_sp0 + (-128));
    return;
}
