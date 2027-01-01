/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f6980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_checkMessageLimit_100f6980.h"
#include "FFMsg_MsgOperation_getDirEntry_100f42d0.h"
#include "sqPlayOnlineGetMessageHeaderByFileName_1031046f.h"

void FFMsg_MsgOperation_checkMessageLimit(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_sf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
    case 0x100f69a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); goto E_100f69a1;
    case 0x100f69a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_100f69a3;
    case 0x100f69bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100f69bd;
    case 0x100f69d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100f69d1;
    case 0x100f69ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100f69dd;
    case 0x100f69f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100f69f4;
    case 0x100f69f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100f69f8;
    case 0x100f6a02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100f6a02;
    case 0x100f6a0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100f6a0d;
    case 0x100f6a12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100f6a12;
    case 0x100f6a1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100f6a1e;
    case 0x100f6a26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100f6a26;
    case 0x100f6a48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100f6a48;
    case 0x100f6a52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100f6a52;
    case 0x100f6a58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100f6a58;
    case 0x100f6a7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100f6a7a;
    case 0x100f6a92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f6a92;
    case 0x100f6a94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_100f6a94;
    default: break;
    }

    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    { pnx_callee_eax = (*out_eax); t1 = FFMsg_MsgOperation_getDirEntry(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_sf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    if (t1 != 0x18u)
    {
        esi = in_esi;
        edi = in_edi;
        loc_4c = in_ebx;
        loc_50 = in_ebp;
    }
    else
    {
        eax = t1;
    E_100f69a1: ;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
L_100f69a3: ;
    E_100f69a3: ;
        xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-72))));
        *out_eax = eax;
        *out_ecx = arg1;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
        t2 = sqPlayOnlineGetMessageHeaderByFileName(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (t2 != 0u)
        {
            eax = t2;
            edx = t4;
        }
        else
        {
            ecx = t3;
            edx = t4;
    E_100f69bd: ;
            t5 = xi_ld32(pnx_sp0 + (-6));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u)) + 1u)));
            if (t5 >> 8u & 1u)
            {
                eax = t5;
            }
            else
            {
                eax = t5;
    E_100f69d1: ;
                if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe6u)) == 0u)
                {
                    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe6u));
                    goto L_100f6a52;
                }
                ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe6u));
    E_100f69dd: ;
                if (xi_ld32(pnx_sp0 + (-20)) >= xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ecx * 0x48u + 0xd4u)))
                {
                    eax = (uint16_t)ecx;
                    edx = (uint16_t)ecx * 9u;
                    goto L_100f6a52;
                }
                eax = (uint16_t)ecx;
    E_100f69f4: ;
                if ((int32_t)eax > 0)
                {
    E_100f69f8: ;
                    edx = eax * 0x48u + (uint32_t)(uintptr_t)(self) + 0xa0u;
L_100f6a02: ;
    E_100f6a02: ;
                    if (xi_ld32(pnx_sp0 + (-20)) >= xi_ld32(XI_PTR(unsigned char *, edx + 0x34u))) goto L_100f6a26;
    E_100f6a0d: ;
                    if ((int32_t)eax < 4)
                    {
    E_100f6a12: ;
                        esi = edx;
                        edi = edx + 0x48u;
                        ecx = 0x12u;
                        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    }
    E_100f6a1e: ;
                    if ((int32_t)(eax - 1u) > 0)
                    {
                        eax = eax - 1u;
                        edx = edx - 0x48u;
                        goto L_100f6a02;
                    }
                    eax = eax - 1u;
                }
L_100f6a26: ;
    E_100f6a26: ;
                esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
                edi = eax * 0x48u + (uint32_t)(uintptr_t)(self) + 0xe8u;
                ecx = 0x12u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe6u)) >= 4u)
                {
                    edx = eax * 9u;
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe6u));
                }
                else
                {
                    edx = eax * 9u;
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe6u));
    E_100f6a48: ;
                    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe6u), (uint16_t)((uint16_t)(eax + 1u)));
                    eax = eax + 1u;
                }
            }
        }
L_100f6a7a: ;
    E_100f6a7a: ;
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1));
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); t6 = FFMsg_MsgOperation_getDirEntry(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_sf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x68u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        if (t6 == 0x18u)
        {
            eax = t6;
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_50 = xi_ld32(pnx_sp0 + (-80));
            loc_54 = xi_ld32(pnx_sp0 + (-84));
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            goto L_100f69a3;
        }
    E_100f6a92: ;
        esi = xi_ld32(pnx_sp0 + (-84));
        edi = xi_ld32(pnx_sp0 + (-88));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
    }
    E_100f6a94: ;
    *out_ebx = loc_4c;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_50;
    return;
L_100f6a52: ;
    E_100f6a52: ;
    if ((uint16_t)ecx < 4u)
    {
    E_100f6a58: ;
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
        edi = (uint32_t)(uintptr_t)(self) + (uint16_t)ecx * 0x48u + 0xe8u;
        ecx = 0x12u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe6u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe6u)) + 1u)));
        eax = (uint16_t)ecx * 9u;
    }
    goto L_100f6a7a;
    return;
}
