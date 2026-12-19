/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024b9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_debug_print_state_1024b9a0.h"
#include "fn_10312031_10312031.h"
#include "fn_10312800_10312800.h"

void sound_command_debug_print_state(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    arg_0x4 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    edx = in_edx;
    esi = arg_0x4;
    edi = (XI_GLOBAL(uint32_t, 0x106690c8u));
L_1024b5bc: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffd8f0u));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (192)) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edi));
        arg_0x4 = (uint32_t)(0u);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-36)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
            t2 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t2));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
            t3 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-20))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            t4 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t5));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (4))) + (0))) + (16))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (4))) + (0))), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))));
            t6 = xi_ld32(pnx_sp0 + (-12));
            t7 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t6));
            xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t7));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (196)) >= 1000000)
            {
                ecx = t7;
                eax = 0x10354650u;
                edx = esi - 0x10354650u + 0x34u;
L_1024b669: ;
                t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t8));
                if ((uint8_t)t8 != 0u)
                {
                    eax = eax + 1u;
                    ecx = (ecx & 0xffffff00u) | t8;
                    goto L_1024b669;
                }
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (196));
                ecx = t7;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10388cbcu));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 0x34u));
                *out_ebx = 0x20u - 0x10354650u;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-28)));
                fn_10312031(0u, XI_CAST(unsigned char *, esi + 0x34u), 0x10388cbcu, eax, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi);
            }
        }
        t9 = arg_0x4;
        t10 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t9));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t10));
        edx = t10;
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0xffffd8f0u));
    if (edi + 0xf4u < (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310u)
    {
        esi = esi + 0x74u;
        edi = edi + 0xf4u;
        goto L_1024b5bc;
    }
    esi = esi + 0x74u;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u))) + (148)) < 0) goto L_1024b75c;
    edi = (XI_GLOBAL(uint32_t, 0x106690b8u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffd8f0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t11));
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        t12 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t12));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
        t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t13));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-20))));
        t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x5cu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi + 0xbcu));
        t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (152));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t15));
        *out_eax = t14;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-28)));
        t16 = fn_10312800(t15, edi + 0xbcu, 0u, &pnx_callee_df);
        t17 = (*out_ecx);
        if (t16 != 0u)
        {
            eax = t16;
            ecx = t17;
            edx = esi + 0x34u - (eax + 1u);
            eax = eax + 1u;
L_1024b72f: ;
            t18 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t18));
            if ((uint8_t)t18 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t18;
                goto L_1024b72f;
            }
        }
    }
    t19 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t19));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    t20 = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t20));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0xffffd8f0u));
    *out_ebx = in_ebx;
    *out_edx = t20;
    return;
L_1024b75c: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
