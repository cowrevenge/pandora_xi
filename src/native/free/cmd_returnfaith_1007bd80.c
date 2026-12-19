/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007bd80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_returnfaith_1007bd80.h"
#include "SeekIdByString_1007a1c0.h"
#include "TextCommand_TargetActionToPacket_1007bf30.h"
#include "XiActor_owner_is_player_1008e240.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#include "cmd_do_gcGroupLookStart_1007bed0.h"

uint32_t cmd_returnfaith(uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-16)));
    t1 = YkMyroom_fn_101cbdf0(1u, in_eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u) goto L_1007bd9d;
    edx = t2;
    *out_edx = edx;
    return arg3;
L_1007bd9d: ;
    if ((XI_GLOBAL(uint32_t, 0x1047d490u)) != 2u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
        goto L_1007be44;
    }
    edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    esi = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
    edi = 0x103580c8u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
        eax = -cf + 1u - cf;
    }
    if (eax != 0u) goto L_1007be44;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    ebx = 0x104826f0u;
    edi = 0u;
L_1007bdd5: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (292)) >> 0xcu & 1u))
        {
            t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (288));
            if (!(t3 >> 7u & 1u))
            {
                eax = t3;
                if (!(eax >> 8u & 1u))
                {
                    if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 0x16u & 1u))
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 0x16u;
                    }
                    else
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 0x16u;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
                        t4 = (XiActor_owner_is_player(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);
                        t5 = (*out_ecx);
                        t6 = (*out_edx);
                        if ((uint8_t)t4 == 0u)
                        {
                            edx = t6;
                        }
                        else
                        {
                            ecx = t5;
                            edx = t6;
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(esi + 0x74u));
                            *out_ebx = ebx;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                            TextCommand_TargetActionToPacket(0u, XI_CAST(unsigned char *, (*out_ecx)), esi + 0x74u, 1u, edi, 1u, 0u, in_df, edi, in_ebp, ebx, edi, (*out_edx), esi, in_fswx, in_ebp, ebx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            t7 = (*out_edx);
                            edx = t7;
                            edi = edi + 1u;
                        }
                    }
                }
            }
        }
    }
    if ((int32_t)(ebx + 4u) < (int32_t)0x10482ef0u)
    {
        ebx = ebx + 4u;
        goto L_1007bdd5;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return arg3;
L_1007be44: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t8 = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    t9 = cmd_do_gcGroupLookStart(XI_CAST(unsigned char *, t8), t8, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), cf, in_df, eax, in_ebp, edi, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 == 0u)
    {
        ecx = t10;
        goto L_1007be5f;
    }
    edx = t11;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
L_1007be7d: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 4u)) == 0u) goto L_1007bebc;
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 4u));
    if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (300)) >> 0x16u & 1u))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (300)) >> 0x16u;
        goto L_1007bebc;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (300)) >> 0x16u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t16 = (XiActor_owner_is_player(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((uint8_t)t16 == 0u)
    {
        edx = t18;
        goto L_1007bebc;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_ebx = in_ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    TextCommand_TargetActionToPacket(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, 1u, 0u, 1u, 0u, in_df, eax, in_ebp, ebx, edi, (*out_edx), esi, in_fswx, in_ebp, ebx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = t19;
    return arg3;
L_1007be5f: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t13 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t14 = SeekIdByString(0u, XI_CAST(unsigned char *, (*out_ecx)), t12, 1u, 1u, 0u, af, cf, in_df, t12, in_ebp, ebx, (*out_ecx), edi, (*out_edx), esi, in_fswx, of, pf, sf, zf, edi, (*out_edx), esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_edx);
    if (t14 == 0u)
    {
        edx = t15;
        goto L_1007bebc;
    }
    edx = t15;
    esi = t14;
    goto L_1007be7d;
L_1007bebc: ;
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return -arg3;
    return eax;
}
