/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_GetSlotInfo_10222c90.h"
#include "MenuPanels_ComputeCount_10225120.h"
#include "MenuPanels_ComputeDelta_10225220.h"
#include "MenuPanels_ResolveAlias_10222c10.h"

void MenuPanels_GetSlotInfo(uint32_t param_1, uint32_t *param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    int64_t q10;
    int64_t q7;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = MenuPanels_ResolveAlias(XI_CAST(unsigned char *, self), param_1);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    t3 = MenuPanels_ComputeCount(XI_CAST(unsigned char *, 0x10666ec0u), eax, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    edi = eax;
    eax = t3;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2)), (uint32_t)(0xffffffffu));
    if ((int32_t)eax < 0)
    {
        ebp = eax;
    }
    else
    {
        ebp = eax;
        t4 = (XI_GLOBAL(uint8_t, 0x10485824u));
        if (t4 & 1u)
        {
            if ((XI_GLOBAL(uint32_t, 0x1066714cu)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x1066714cu));
                if (xi_ld8(XI_PTR(unsigned char *, eax + edi * 0x30u + 2u)) == 9u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + edi * 0x30u + 2u));
                    edx = edi * 0x30u;
                    goto L_10222d93;
                }
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + edi * 0x30u + 2u));
                edx = edi * 0x30u;
                if ((uint8_t)eax == 0xfu) goto L_10222d35;
                if ((uint8_t)eax != 0x12u) goto L_10222de7;
                t5 = (XI_GLOBAL(uint8_t, 0x10485640u));
                if ((uint8_t)t5 != 9u) goto L_10222d11;
                edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485641u));
L_10222d20: ;
                esi = (-((uint8_t)edx < 0x19u) & 0xfffffffdu) + 3u;
L_10222d2b: ;
                ebx = 0x5au;
L_10222dc5: ;
                *out_eax = eax;
                *out_edx = edx;
                t13 = MenuPanels_ComputeCount(XI_CAST(unsigned char *, 0x10666ec0u), edi, esi, 0u, ebx, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
                t14 = (*out_edx);
                eax = t13;
                edx = t14;
                *out_eax = eax;
                t15 = MenuPanels_ComputeDelta(XI_CAST(unsigned char *, 0x10666ec0u), edi, esi, 0u, ebx, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
                ebp = eax;
                eax = t15;
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2)), (uint32_t)(eax));
            }
        }
    }
L_10222de7: ;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    { *out_eax = ebp; return; }
L_10222d11: ;
    t6 = (XI_GLOBAL(uint8_t, 0x10485642u));
    if ((uint8_t)t6 != 0x14u)
    {
        esi = 0u;
        goto L_10222d2b;
    }
    edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485643u));
    goto L_10222d20;
L_10222d35: ;
    if ((XI_GLOBAL(uint8_t, 0x10485640u)) != 0x14u)
    {
        eax = (eax & 0xffffff00u) | 0x14u;
        t9 = (XI_GLOBAL(uint8_t, 0x10485642u));
        if ((uint8_t)t9 != (uint8_t)eax)
        {
            esi = 0u;
        }
        else
        {
            q10 = (int64_t)cow_muls(0x66666667u, (XI_GLOBAL(uint8_t, 0x10485643u)) - 0xau);
            t11 = (uint32_t)((int32_t)cow_qhi(q10) >> 3u);
            eax = (uint32_t)(q10);
            edx = t11;
            esi = t11 + (t11 >> 0x1fu) + 1u;
        }
        ebx = 0xf0u;
    }
    else
    {
        q7 = (int64_t)cow_muls(0x66666667u, (XI_GLOBAL(uint8_t, 0x10485641u)) - 0xau);
        t8 = (uint32_t)((int32_t)cow_qhi(q7) >> 3u);
        eax = t8 >> 0x1fu;
        edx = t8;
        ebx = 0xf0u;
        esi = t8 + (t8 >> 0x1fu) + 1u;
    }
    goto L_10222dc5;
L_10222d93: ;
    if ((XI_GLOBAL(uint8_t, 0x10485640u)) != 0x11u)
    {
        eax = (eax & 0xffffff00u) | 0x11u;
        goto L_10222da7;
    }
    eax = (eax & 0xffffff00u) | 0x11u;
    edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485641u));
L_10222db5: ;
    esi = (-((uint8_t)edx < 0x28u) & 0xfffffffeu) + 2u;
L_10222dc0: ;
    ebx = 0x78u;
    goto L_10222dc5;
L_10222da7: ;
    t12 = (XI_GLOBAL(uint8_t, 0x10485642u));
    if ((uint8_t)t12 != (uint8_t)eax)
    {
        esi = 0u;
        goto L_10222dc0;
    }
    edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485643u));
    goto L_10222db5;
    return;
}
