/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10093e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NormalMusicPlay_10093e50.h"
#include "YmMusicServer_Play_10037350.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "LobbyThread_SendCmd11_10246810.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "XiAtelBuff_is_dead_status_10097a60.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "ntGameHourGet_10103b10.h"
#include "ntGameTimeGet_101039e0.h"

void NormalMusicPlay(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = xi_ld32(XI_PTR(unsigned char *, t1) + (368));
    t5 = (ntGameTimeGet((pnx_sp0_src - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    t8 = ntGameHourGet(t5, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x10482f44u)) == 0u)
    {
        eax = (t8 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f44u));
        edx = t10;
        ebx = t8;
        esi = t1;
        edi = t4;
        goto L_10093e95;
    }
    eax = (t8 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f44u));
    ecx = t9;
    edx = t10;
    ebx = t8;
    esi = t1;
    edi = t4;
    if ((XI_GLOBAL(uint8_t, 0x1048098du)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1048098du));
        goto L_10093e95;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1048098du));
    ebx = 6u;
L_10093f7b: ;
    if ((XI_GLOBAL(uint16_t, 0x10482f1cu)) != xi_ld16(XI_PTR(unsigned char *, 0x10485fe4u + ebx * 2u)))
    {
        esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x10485fe4u + ebx * 2u));
        edi = 0x10485fe4u + ebx * 2u;
        if ((XI_GLOBAL(uint8_t, 0x10482f1fu)) == 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f1fu));
            goto L_10093fa5;
        }
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f1fu));
        if ((uint8_t)eax != 1u) goto L_10093fb1;
L_10093fa5: ;
        XI_GLOBAL(uint8_t, 0x104807f4u) = (uint8_t)((uint8_t)eax);
;
        ebp = 1u;
L_10093fb5: ;
        if ((uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x104807f4u)) != ebx)
        {
            edx = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x104807f4u));
            goto L_10093feb;
        }
        edx = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x104807f4u));
        if ((uint8_t)eax == 2u) goto L_10093fcc;
        if ((uint8_t)eax == 3u) goto L_10093fcc;
        if ((uint8_t)eax != 7u) goto L_10093feb;
L_10093fcc: ;
        t29 = (ecx & 0xffffff00u) | ebp != 0u;
        t30 = xi_ld16(XI_PTR(unsigned char *, 0x1048558cu + ebx * 2u));
        eax = t30;
        ecx = t29;
        loc_18 = t29;
        loc_20 = 0x3cu;
        loc_24 = t30;
        loc_28 = t30;
        loc_2c = (uint16_t)esi;
L_10094018: ;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x10u;
        YmMusicServer_Play(loc_20, 0x3cu, loc_18, loc_2c, loc_28, loc_24, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t35 = (*out_ecx);
        t36 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
        XI_GLOBAL(uint8_t, 0x10482f1fu) = (uint8_t)((uint8_t)ebx);
;
        XI_GLOBAL(uint16_t, 0x10482f1cu) = (uint16_t)((uint16_t)t36);
;
    }
L_10094031: ;
    return;
L_10093e95: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = XiAtelBuff_is_dead_status(XI_CAST(unsigned char *, esi), edx, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        eax = t11;
        edx = t13;
        goto L_10093eaa;
    }
    eax = t11;
    ecx = t12;
    ebx = 5u;
    goto L_10093f7b;
L_10093eaa: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t14 = CalcMove_fn_10095680(XI_CAST(struct CalcMove *, esi), 0xffu);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 != 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_10093eca;
    }
    eax = t14;
    edx = t16;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t17 = CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, esi), 0xffu);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if ((uint8_t)t17 == 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_10093ede;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
L_10093eca: ;
    if ((XI_GLOBAL(uint16_t, 0x10485fecu)) == 0u) goto L_10093ede;
    ebx = 4u;
    goto L_10093f7b;
L_10093ede: ;
    if (edi == 0x26u) goto L_10093ee8;
    if (edi != 0x39u) goto L_10093ef9;
L_10093ee8: ;
    if ((xi_ld16(XI_PTR(unsigned char *, esi) + (268)) & 0xfffu) != 0xcu)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, esi) + (268)) & 0xfffu;
        goto L_10093f68;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, esi) + (268)) & 0xfffu;
L_10093ef9: ;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_10093f12;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t20 = (KaMenuBuff_fn_10193890(0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)((pnx_esp - 0x8u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if ((uint8_t)t20 == 0u)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
        goto L_10093f19;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
L_10093f12: ;
    XI_GLOBAL(uint8_t, 0x10480aecu) = (uint8_t)(0u);
;
L_10093f19: ;
    if (edi == 1u) goto L_10093f3c;
    if ((XI_GLOBAL(uint8_t, 0x10480aecu)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10480aecu));
        goto L_10093f3c;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10480aecu));
    if ((int32_t)ebx < 6) goto L_10093f35;
    if ((int32_t)ebx >= 18) goto L_10093f35;
    ebx = 0u;
    goto L_10093f7b;
L_10093f35: ;
    ebx = 1u;
    goto L_10093f7b;
L_10093f3c: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t23 = YkWndPartyLeader1_fn_100e8b80(ecx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 == 0u)
    {
        eax = t23;
        ecx = t24;
        esi = 0u;
        goto L_10093f61;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
    esi = 0u;
L_10093f4b: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t26 = NetCellFont_SelectNext(edx, edx, out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (t26 != 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        esi = esi + 1u;
        goto L_10093f4b;
    }
    eax = t26;
    ecx = t27;
    esi = esi + 1u;
    if (esi != 1u) goto L_10093f61;
    ebx = 2u;
    goto L_10093f7b;
L_10093f61: ;
    ebx = 3u;
    goto L_10093f7b;
L_10093f68: ;
    if ((XI_GLOBAL(uint16_t, 0x10485ff2u)) == 0u) goto L_10094031;
    ebx = 7u;
    goto L_10093f7b;
L_10093fb1: ;
    ebp = 0u;
    goto L_10093fb5;
L_10093feb: ;
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        (LobbyThread_SendCmd11(0xffffffffu, ebx, edi, esi, (pnx_sp0_src - 0x1cu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        ecx = t31;
        edx = t32;
    }
    t33 = (edx & 0xffffff00u) | ebp != 0u;
    t34 = xi_ld16(XI_PTR(unsigned char *, 0x1048558cu + ebx * 2u));
    eax = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    edx = t33;
    loc_18 = t33;
    loc_20 = 0u;
    loc_24 = t34;
    loc_28 = t34;
    loc_2c = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    goto L_10094018;
}
