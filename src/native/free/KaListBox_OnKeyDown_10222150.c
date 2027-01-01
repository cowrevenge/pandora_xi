/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_OnKeyDown_10222150.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "KaListBox_KaListBox_SetCursorIndex_10221e10.h"
#include "KaListBox_OnKeyDown_get_member_helper_10221da0.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_get_visible_count_10221d60.h"

void KaListBox_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) == 0u)
    {
        edx = in_edx;
        goto L_102223ed;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) >> 1u & 1u) == 1u)
    {
        edx = in_edx;
        goto L_102223ed;
    }
    if ((uint32_t)(int16_t)arg1 - 1u > 0x1au)
    {
        edx = in_edx;
        goto L_102223ed;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102223f4u + xi_ld8(XI_PTR(unsigned char *, 0x10222410u + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x10222410u + (uint32_t)(int16_t)arg1 - 1u));
    switch (t1 - XI_RD)
    {
    case 0x10222198u: goto L_10222198;
    case 0x102221aau: goto L_102221aa;
    case 0x102221e4u: goto L_102221e4;
    case 0x102221ebu: goto L_102221eb;
    case 0x102221f0u: goto L_102221f0;
    case 0x102221f9u: goto L_102221f9;
    case 0x102223edu: goto L_102223ed;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_10222198: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x88u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x88u));
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)arg1;
        ebp = 0u;
        goto L_1022220b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x88u));
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)arg1;
    ebp = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
L_10222202: ;
    if (ebp != 0u) goto L_10222215;
    ecx = (ecx & 0xffff0000u) | (uint16_t)arg1;
L_1022220b: ;
    if ((uint16_t)ecx != 0x1bu) goto L_102223d1;
L_10222215: ;
    switch ((uint32_t)((uint32_t)(int16_t)arg1 - 1u))
    {
    case 0: case 2: ecx = 0u; goto L_10222316;
    case 1: case 3: ecx = 1u; goto L_102222b7;
    case 8: goto L_10222358;
    case 21: ecx = 3u; goto L_1022239b;
    case 22: ecx = 4u; goto L_102223ae;
    case 23: ecx = 5u; goto L_1022223e;
    case 24: ecx = 6u; goto L_1022226a;
    case 26: ecx = 7u; goto L_10222224;
    case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 25: goto L_102223ed;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_102221aa: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) < 2) goto L_102221b7;
    eax = (uint32_t)(int16_t)arg1;
    ebp = 1u;
    goto L_10222215;
L_102221b7: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) & 1u) goto L_102221eb;
    if ((uint16_t)arg1 != 4u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        goto L_102221d8;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, edx + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 0x18u, arg2);
    t8 = (*out_edx);
    *out_edx = t8;
    return;
L_102221d8: ;
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, edx + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 0x19u, arg2);
    t9 = (*out_edx);
    *out_edx = t9;
    return;
L_102221e4: ;
    eax = (uint32_t)(int16_t)arg1;
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)arg1;
    ebp = (uint32_t)(int16_t)arg2;
    goto L_10222202;
L_102221eb: ;
    eax = (uint32_t)(int16_t)arg1;
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)arg1;
    ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    goto L_10222202;
L_102221f0: ;
    *out_eax = (uint32_t)(int16_t)arg1;
    t5 = KaListBox_get_visible_count(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
L_10222200: ;
    ebp = eax;
    goto L_10222202;
L_102221f9: ;
    *out_eax = (uint32_t)(int16_t)arg1;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t2 = (KaListBox_OnKeyDown_get_member_helper(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    goto L_10222200;
L_10222224: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        goto L_102223c8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    edx = ebp - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    edi = ebp + edi - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    loc_14 = ebp;
L_102223c1: ;
    *out_eax = eax;
    *out_edx = edx;
    t22 = KaListBox_KaListBox_SetCursorIndex(XI_CAST(struct KaListBox *, (uint32_t)(uintptr_t)(self)), loc_14, out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
L_102223c8: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint16_t)((uint16_t)arg1));
    edx = (edx & 0xffff0000u) | (uint16_t)arg1;
L_102223d1: ;
    if (edi != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)))
    {
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) >> 3u & 1u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) >> 3u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) >> 3u;
            *out_eax = eax;
            *out_edx = edx;
            t25 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
            t26 = (*out_edx);
            eax = t25;
            edx = t26;
        }
    }
    *out_edx = edx;
    KaListBox_SetCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edi, (*out_eax), (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    t27 = (*out_edx);
    edx = t27;
L_102223ed: ;
    *out_edx = edx;
    return;
L_1022223e: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) != 0u)
    {
        t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) - ebp;
        *out_eax = t18;
        *out_edx = edx;
        t19 = KaListBox_KaListBox_SetCursorIndex(XI_CAST(struct KaListBox *, (uint32_t)(uintptr_t)(self)), t18, out_edx);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        if ((int32_t)(edi - ebp) >= 0)
        {
            eax = t19;
            ecx = t20;
            edx = t21;
            edi = edi - ebp;
        }
        else
        {
            eax = t19;
            ecx = t20;
            edx = t21;
            edi = 0u;
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        edi = 0u;
    }
    goto L_102223c8;
L_1022226a: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        if (edi == xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) - 1u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) - 1u;
        }
        else
        {
            t15 = ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
            *out_edx = t15;
            t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
            KaListBox_KaListBox_SetCursorIndex(XI_CAST(struct KaListBox *, (uint32_t)(uintptr_t)(self)), t15, out_edx);
            t17 = (*out_edx);
            if ((int32_t)(ebp + edi) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) - 1u))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
                ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) - 1u;
                edx = t17;
                edi = ebp + edi;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
                ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) - 1u;
                edx = t17;
                ebx = t16;
                if (ebx != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)))
                {
                    edi = eax;
                }
                else
                {
                    edi = ecx;
                }
            }
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) - 1u;
    }
    goto L_102223c8;
L_102222b7: ;
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) >> 2u & 1u) != 1u)
    {
        eax = (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) >> 2u & 1u);
        edi = edi - ebp;
        if ((int32_t)edi < 0)
        {
            if ((int32_t)ebp <= 1)
            {
                if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) == 2u)
                {
                    edi = ebp + edi;
                }
                else
                {
                    edi = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
                }
            }
            else
            {
                t13 = xi_divs(ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) - 1u, ebp);
                t14 = xi_mods(ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) - 1u, ebp);
                if ((int32_t)(edi + t13 * ebp) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)))
                {
                    eax = t13 * ebp;
                    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
                    edx = t14;
                    edi = edi + t13 * ebp;
                }
                else
                {
                    eax = t13 * ebp;
                    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
                    edx = t14;
                    edi = ecx - 1u;
                }
            }
        }
    }
    else
    {
        eax = (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) >> 2u & 1u);
        edi = edi - ebp;
        if ((int32_t)edi < 0)
        {
            edi = 0u;
        }
    }
    goto L_102223c8;
L_10222316: ;
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) >> 2u & 1u) != 1u)
    {
        edi = ebp + edi;
        goto L_10222339;
    }
    ecx = (ecx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) >> 2u & 1u);
    edi = ebp + edi;
    if ((int32_t)edi < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        edi = eax - 1u;
    }
    goto L_102223c8;
L_10222339: ;
    if ((int32_t)edi < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        goto L_102223c8;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    if ((int32_t)ebp > 1) goto L_10222388;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) == 1u) goto L_10222354;
L_10222350: ;
    edi = edi - ecx;
    goto L_102223c8;
L_10222354: ;
    edi = edi - ebp;
    goto L_102223c8;
L_10222358: ;
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) >> 2u & 1u) != 1u)
    {
        edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) >> 2u & 1u);
        edi = ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        goto L_1022237c;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) >> 2u & 1u);
    edi = ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    if ((int32_t)edi < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        edi = eax - 1u;
    }
    goto L_102223c8;
L_1022237c: ;
    if ((int32_t)edi < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        goto L_102223c8;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    if ((int32_t)ebp <= 1) goto L_10222350;
L_10222388: ;
    t11 = xi_divs(ebp + ecx - 1u, ebp);
    t12 = xi_mods(ebp + ecx - 1u, ebp);
    if ((int32_t)(edi - t11 * ebp) >= 0)
    {
        eax = t11 * ebp;
        edx = t12;
        edi = edi - t11 * ebp;
    }
    else
    {
        eax = t11 * ebp;
        edx = t12;
        edi = ecx - 1u;
    }
    goto L_102223c8;
L_1022239b: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        goto L_102223c8;
    }
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) - ebp) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) - ebp;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) - ebp;
        edi = edi - ebp;
    }
    loc_14 = eax;
    goto L_102223c1;
L_102223ae: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        goto L_102223c8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    if ((int32_t)(ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u))) > (int32_t)eax)
    {
        ecx = ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    }
    else
    {
        ecx = ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
        edi = ebp + edi;
    }
    loc_14 = ecx;
    goto L_102223c1;
    return;
}
