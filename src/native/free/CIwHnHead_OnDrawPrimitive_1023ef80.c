/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023ef80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnHead_OnDrawPrimitive_1023ef80.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_IsActiveBlink_1015edd0.h"
#include "KaScrollBar_Draw_10234680.h"
#include "KaWindow_Draw_10234ab0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmMenuShape_Draw_1011fb60.h"

void CIwHnHead_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[388];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 348;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10c;
    uint32_t loc_110;
    uint32_t loc_114;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1023efb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-276)); in_esi = xi_ld32(pnx_sp0 + (-272)); in_ebx = xi_ld32(pnx_sp0 + (-268)); *out_ebx = xi_ld32(pnx_sp0 + (-268)); *out_edi = xi_ld32(pnx_sp0 + (-276)); *out_esi = xi_ld32(pnx_sp0 + (-272)); goto E_1023efb5;
    case 0x1023efbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023efbe;
    case 0x1023efc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023efc5;
    case 0x1023efd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023efd4;
    case 0x1023efd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023efd9;
    case 0x1023efdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023efde;
    case 0x1023efe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023efe2;
    case 0x1023eff3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023eff3;
    case 0x1023eff8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023eff8;
    case 0x1023f015u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f015;
    case 0x1023f01cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f01c;
    case 0x1023f026u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f026;
    case 0x1023f02du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f02d;
    case 0x1023f02fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f02f;
    case 0x1023f03bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f03b;
    case 0x1023f047u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f047;
    case 0x1023f04du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f04d;
    case 0x1023f054u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f054;
    case 0x1023f059u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f059;
    case 0x1023f062u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f062;
    case 0x1023f067u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f067;
    case 0x1023f070u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f070;
    case 0x1023f076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f076;
    case 0x1023f086u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f086;
    case 0x1023f08bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f08b;
    case 0x1023f090u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f090;
    case 0x1023f098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f098;
    case 0x1023f121u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_1023f121;
    case 0x1023f1a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023f1a9;
    case 0x1023f1aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023f1ae;
    case 0x1023f1bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023f1bf;
    case 0x1023f209u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023f209;
    case 0x1023f20cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023f20c;
    case 0x1023f20eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023f20e;
    case 0x1023f219u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023f219;
    case 0x1023f233u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023f233;
    case 0x1023f23eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023f23e;
    case 0x1023f258u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023f258;
    case 0x1023f260u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023f260;
    default: break;
    }
E_1023ef80:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-264), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-262), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-260), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-258), (uint16_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-320), xi_ld32(pnx_sp0 + (-276)));
    t2 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264)), edi, (*out_edx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if (xi_ld32(self + (8)) == 0u)
    {
        edx = t3;
        loc_10c = in_ebx;
        loc_110 = in_esi;
        loc_114 = in_edi;
    }
    else
    {
        eax = t2;
        ecx = xi_ld32(self + (8));
        edx = t3;
E_1023efb5:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-276)));
        t4 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, ecx), eax, ecx, 0u, 0u, edi, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t5 = (*out_edx);
        if (t4 == 0u)
        {
            edx = t5;
            loc_10c = in_ebx;
            loc_110 = in_esi;
            loc_114 = in_edi;
        }
        else
        {
            eax = t4;
            edx = t5;
E_1023efbe:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
            {
                loc_10c = xi_ld32(pnx_sp0 + (-268));
                loc_110 = xi_ld32(pnx_sp0 + (-272));
                loc_114 = xi_ld32(pnx_sp0 + (-276));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_1023efc5:
                if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) & 0x80u) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
                    goto L_1023efde;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
E_1023efd4:
                if (eax == 2u) goto L_1023efe2;
E_1023efd9:
                if (eax == 3u) goto L_1023efe2;
L_1023efde: ;
E_1023efde:
                if (eax == 0u) goto L_1023eff3;
L_1023efe2: ;
E_1023efe2:
                xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(0x20u));
                edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-262)) - 8u;
L_1023eff8: ;
E_1023eff8:
                xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-288), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-292), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-296), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-300), (uint32_t)(edx));
                t6 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-264));
                xi_st32(pnx_sp0 + (-304), (uint32_t)(t6));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-276)));
                (KaWindow_Draw(XI_CAST(unsigned char *, ecx), t6, edx, 0x3f800000u, 0x3f800000u, 0x80808080u, 0u, 0u, t6, 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t7 = (*out_edx);
                edx = t7;
                loc_10c = xi_ld32(pnx_sp0 + (-268));
                loc_110 = xi_ld32(pnx_sp0 + (-272));
                loc_114 = xi_ld32(pnx_sp0 + (-276));
            }
        }
    }
E_1023f015:
    if (xi_ld32(self + (8)) != 0u)
    {
        eax = xi_ld32(self + (8));
E_1023f01c:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (136)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (136));
E_1023f026:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-276)));
            (KaScrollBar_Draw(XI_CAST(unsigned char *, eax), edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t8 = (*out_edx);
            edx = t8;
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
        }
    }
E_1023f02d:
    eax = 0u;
L_1023f02f: ;
E_1023f02f:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10669024u + eax * 4u))) + (8)) != 0u) goto L_1023f04d;
E_1023f03b:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10669030u + eax * 4u))) + (8)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, 0x10669030u + eax * 4u));
        goto L_1023f04d;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, 0x10669030u + eax * 4u));
E_1023f047:
    if ((int32_t)(eax + 1u) < 3)
    {
        eax = eax + 1u;
        goto L_1023f02f;
    }
    eax = eax + 1u;
L_1023f04d: ;
E_1023f04d:
    if ((int32_t)xi_ld32(self + (36)) >= 0)
    {
        ecx = xi_ld32(self + (36));
E_1023f054:
        if ((int32_t)ecx < 64)
        {
E_1023f059:
            t9 = xi_ld32(self + (3136));
            xi_st32(XI_PTR(unsigned char *, t9) + (20), (uint32_t)(ecx));
            edx = t9;
        }
    }
E_1023f062:
    if (eax == 3u)
    {
E_1023f070:
        xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (116), (uint8_t)(0u));
    }
    else
    {
E_1023f067:
        xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (116), (uint8_t)(1u));
    }
E_1023f076:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_1023f090;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_1023f086:
    if (eax == 2u) goto L_1023f098;
E_1023f08b:
    if (eax == 3u) goto L_1023f098;
L_1023f090: ;
E_1023f090:
    if (eax == 0u) goto L_1023f121;
L_1023f098: ;
E_1023f098:
    t10 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t10));
    t11 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t10 + t11));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x2au));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xau));
    *out_eax = t10;
    *out_ecx = t10 + t11;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-288)));
    t12 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 0x2au);
    t13 = (*out_ecx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = 0u;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-276)));
    pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-288))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    t14 = xi_ld32(pnx_sp0 + (-262)) - 4u;
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t14));
    t15 = xi_ld32(pnx_sp0 + (-264)) + 4u;
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t15));
    *out_ecx = t14;
    *out_edx = t15;
    pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), 0x80808080u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-292))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-288))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    t18 = xi_ld32(self + (52));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xccu));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(8u));
    *out_eax = t18;
    *out_edx = t17;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-280)));
    t19 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0xccu);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = 0u;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-268)));
    pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-272))));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    t21 = xi_ld32(pnx_sp0 + (-262)) + 8u;
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t21));
    t22 = xi_ld32(pnx_sp0 + (-264)) + 4u;
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t22));
    *out_eax = t21;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    t23 = pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x80808080u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-272))));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
L_1023f1a9: ;
E_1023f1a9:
    if (xi_ld32(self + (44)) == 0u)
    {
E_1023f1ae:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10669024u + xi_ld32(self + (40)) * 4u))) + (8)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10669024u + xi_ld32(self + (40)) * 4u));
            edx = xi_ld32(self + (40));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10669024u + xi_ld32(self + (40)) * 4u));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10669024u + xi_ld32(self + (40)) * 4u))) + (8));
E_1023f1bf:
            xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264));
            xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-276)));
            t40 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264)), edi, (*out_edx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t41 = (*out_edx);
            xi_st32(pnx_sp0 + (-280), (uint32_t)(0x1037d46cu));
            t42 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037d46cu, eax, 0u, 0u, 0x104e1bf8u, edi, edx, 0u, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(0x80808080u));
            t43 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-262));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(t43));
            t44 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-264)) + 6u;
            xi_st32(pnx_sp0 + (-296), (uint32_t)(t44));
            t45 = xi_divu(xi_ld32(self + (28)) >> 2u, 6u);
            t46 = xi_modu(xi_ld32(self + (28)) >> 2u, 6u);
            *out_eax = xi_ld32(XI_PTR(unsigned char *, t42) + (0));
            *out_edx = t46;
            t47 = xi_ld32(XI_PTR(unsigned char *, t42) + (0));
            t48 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t46 * 4u + t47))), t44, t43, 0x80808080u, 0u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46 * 4u + t47))), edi, edx, in_esi, in_fswx, in_ebp, in_ebx, edi, edx, in_esi, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t49 = (*out_edx);
            eax = t48;
            edx = t49;
        }
E_1023f209:
        xi_st32(self + (28), (uint32_t)(xi_ld32(self + (28)) + 1u));
    }
E_1023f20c:
    edi = 0u;
L_1023f20e: ;
E_1023f20e:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10669024u + edi))) + (8)) != 0u)
    {
E_1023f219:
        t50 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (-280), (uint32_t)(t50));
        xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-276)));
        t51 = CTkMenuMng_IsActiveBlink(XI_CAST(unsigned char *, 0x10621838u), t50, eax, (uint32_t *)(uintptr_t)(out_edx));
        t52 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10669024u + edi))) + (8));
        xi_st8(XI_PTR(unsigned char *, t52) + (107), (uint8_t)((uint8_t)t51));
        edx = t52;
    }
E_1023f233:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10669030u + edi))) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10669030u + edi));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10669030u + edi));
E_1023f23e:
        t53 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (-280), (uint32_t)(t53));
        xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-276)));
        t54 = CTkMenuMng_IsActiveBlink(XI_CAST(unsigned char *, 0x10621838u), t53, eax, (uint32_t *)(uintptr_t)(out_edx));
        t55 = xi_ld32(XI_PTR(unsigned char *, 0x10669030u + edi));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t55) + (8))) + (107), (uint8_t)((uint8_t)t54));
        eax = t54;
        edx = t55;
    }
E_1023f258:
    if ((int32_t)(edi + 4u) < 12)
    {
        edi = edi + 4u;
        goto L_1023f20e;
    }
E_1023f260:
    t56 = xi_ld32(self + (8));
    t57 = xi_ld32(pnx_sp0 + (-268));
    t58 = xi_ld32(pnx_sp0 + (-272));
    t59 = xi_ld32(pnx_sp0 + (-276));
    xi_st16(XI_PTR(unsigned char *, t56) + (64), (uint16_t)(0xecu));
    *out_ebx = t57;
    *out_esi = t58;
    *out_edi = t59;
    *out_edx = t56;
    return;
L_1023eff3: ;
E_1023eff3:
    edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-262));
    goto L_1023eff8;
L_1023f121: ;
E_1023f121:
    t25 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t25));
    t26 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t25 + t26));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x2au));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xau));
    *out_eax = t25;
    *out_ecx = t25 + t26;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-288)));
    t27 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 0x2au);
    t28 = (*out_ecx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = 0u;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-276)));
    pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-288))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    t29 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-262)) + 6u;
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t29));
    t30 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-264)) + 0x55u;
    xi_st32(pnx_sp0 + (-316), (uint32_t)(t30));
    *out_ecx = t29;
    *out_edx = t30;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-272)));
    pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t30), (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), 0u, 0x80808080u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-292))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-288))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    t33 = xi_ld32(self + (52));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xccu));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(8u));
    *out_eax = t33;
    *out_edx = t32;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-280)));
    t34 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0xccu);
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = 0u;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-268)));
    pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-272))));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    t36 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-262)) + 4u;
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t36));
    t37 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-264)) + 1u;
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t37));
    *out_eax = t36;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-264)));
    t38 = pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(t36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0u, 0x80808080u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-272))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268))));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
    goto L_1023f1a9;
}
