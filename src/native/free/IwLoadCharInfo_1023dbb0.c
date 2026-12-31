/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023dbb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwLoadCharInfo_1023dbb0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "gcLoginGetTotalCharacters_100ef790.h"
#include "IwLoadCharInfo_inner_step_100db6f0.h"
#include "NT_NT_SYS_getArea_100db7d0.h"
#include "NT_NT_SYS_getLv_100db7e0.h"
#include "NT_NT_SYS_getWorldName_100db7a0.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "NT_SYS_getChrStatus_100db6e0.h"
#include "NT_SYS_getEuip_100db770.h"
#include "NT_SYS_getFaceNo_100db730.h"
#include "NT_SYS_getHair_100db750.h"
#include "NT_SYS_getJob_100db720.h"
#include "NT_SYS_getMonsNo_100db710.h"
#include "NT_SYS_getRenameFlag_100db700.h"
#include "NT_SYS_getSize_100db760.h"
#include "NT_SYS_getTownNo_100db740.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"

uint32_t IwLoadCharInfo(uint32_t in_df, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (gcLoginGetTotalCharacters(&pnx_callee_eax), pnx_callee_eax);
    t2 = (XI_GLOBAL(uint32_t, 0x10669080u));
    edi = (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x34u;
    eax = 0u;
    ecx = 0x2c0u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, t2) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (44), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t2) + (50), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t2) + (48), (uint8_t)((uint8_t)(eax | 0xffu)));
    xi_st8(XI_PTR(unsigned char *, t2) + (49), (uint8_t)((uint8_t)(eax | 0xffu)));
    t3 = (XI_GLOBAL(uint32_t, 0x10669050u));
    xi_st32(XI_PTR(unsigned char *, t3) + (28), (uint32_t)(0u));
    edi = t3 + 0x20u;
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669050u))) + (44), (uint32_t)(1u));
    t4 = (XI_GLOBAL(uint32_t, 0x10669050u));
    xi_st32(XI_PTR(unsigned char *, t4) + (48), (uint32_t)(1u));
    t5 = (XI_GLOBAL(uint32_t, 0x10669080u));
    xi_st32(XI_PTR(unsigned char *, t5) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (36), (uint32_t)(0u));
    eax = t5;
    edx = t4;
    ebx = 0u;
    ebp = 0u;
    edi = 0u;
    loc_4 = t1;
    loc_c = 0u;
L_1023dc3e: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t6 = (NT_SYS_getChrStatus(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
        loc_8 = t6;
        if (eax == 1u) goto L_1023dc64;
        if (eax != 2u) goto L_1023dec6;
L_1023dc64: ;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t8 = (NT_SYS_getChrName(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        esi = t8;
        edi = 0x1034f2b8u;
        ecx = 2u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
        if (!zf)
        {
            t9 = (XI_GLOBAL(uint32_t, 0x10669050u));
            xi_st32(XI_PTR(unsigned char *, t9) + (32), (uint32_t)(1u));
            t10 = (XI_GLOBAL(uint32_t, 0x10669050u));
            xi_st32(XI_PTR(unsigned char *, t10) + (40), (uint32_t)(1u));
            *out_eax = t10;
            pnx_esp = pnx_sp0_src - 0x1cu;
            t11 = (NT_SYS_getChrName(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            eax = t11;
            ecx = (XI_GLOBAL(uint32_t, 0x10669080u));
            edx = ebp + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x44u;
L_1023dcd5: ;
            t12 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t12));
            if ((uint8_t)t12 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t12;
                edx = edx + 1u;
                goto L_1023dcd5;
            }
            eax = eax + 1u;
            edx = edx + 1u;
            *out_eax = eax;
            *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
            t13 = (XI_GLOBAL(uint32_t, 0x103601bcu));
            pnx_esp = pnx_sp0_src - 0x1cu;
            t14 = (NT_NT_SYS_getWorldName(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t15 = (*out_ecx);
            eax = t14;
            ecx = t15;
            edx = ebp + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x54u;
L_1023dcf5: ;
            t16 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t16));
            if ((uint8_t)t16 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t16;
                edx = edx + 1u;
                goto L_1023dcf5;
            }
            edx = edx + 1u;
            t17 = (XI_GLOBAL(uint32_t, 0x10669080u));
            xi_st32(XI_PTR(unsigned char *, ebp + t17 + 0x64u), (uint32_t)(ebx));
            xi_st32(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x68u), (uint32_t)(1u));
            *out_eax = t17;
            pnx_esp = pnx_sp0_src - 0x1cu;
            t18 = (NetCellFont_GetRecordWordFwd(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t19 = (XI_GLOBAL(uint32_t, 0x10669080u));
            xi_st32(XI_PTR(unsigned char *, ebp + t19 + 0x70u), (uint32_t)(t18));
            *out_edx = t19;
            t20 = (NT_SYS_getMonsNo(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t21 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x74u), (uint32_t)(t20));
            t22 = (NT_SYS_getJob(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t23 = (XI_GLOBAL(uint32_t, 0x10669080u));
            xi_st32(XI_PTR(unsigned char *, ebp + t23 + 0x78u), (uint32_t)(t22));
            *out_edx = t23;
            t24 = (NT_SYS_getFaceNo(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t25 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x7cu), (uint32_t)(t24));
            t26 = (NT_SYS_getTownNo(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t27 = (XI_GLOBAL(uint32_t, 0x10669080u));
            xi_st32(XI_PTR(unsigned char *, ebp + t27 + 0x80u), (uint32_t)(t26));
            *out_edx = t27;
            t28 = (NT_SYS_getHair(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t29 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x84u), (uint32_t)(t28));
            t30 = (NT_SYS_getSize(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t31 = (XI_GLOBAL(uint32_t, 0x10669080u));
            xi_st32(XI_PTR(unsigned char *, ebp + t31 + 0x88u), (uint32_t)(t30));
            *out_edx = t31;
            t32 = (NT_NT_SYS_getLv(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t33 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x8cu), (uint32_t)(t32));
            t34 = (IwLoadCharInfo_inner_step(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t35 = (XI_GLOBAL(uint32_t, 0x10669080u));
            xi_st32(XI_PTR(unsigned char *, ebp + t35 + 0x90u), (uint32_t)(t34));
            *out_edx = t35;
            t36 = (NT_SYS_getRenameFlag(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t37 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x94u), (uint32_t)(t36));
            if (loc_8 != 1u)
            {
                edx = t37;
                xi_st32(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x98u), (uint32_t)(1u));
            }
            else
            {
                xi_st32(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x98u), (uint32_t)(0u));
                t38 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (36)) + 1u;
                xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (36), (uint32_t)(t38));
                xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (32)) + 1u));
                edx = t38;
            }
            if (xi_ld32(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x8cu)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10669080u));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x10669080u));
                xi_st32(XI_PTR(unsigned char *, eax + ebp + 0x8cu), (uint32_t)(1u));
            }
            *out_eax = eax;
            *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
            *out_edx = edx;
            t39 = (XI_GLOBAL(uint32_t, 0x103601bcu));
            pnx_esp = pnx_sp0_src - 0x1cu;
            t40 = (NT_NT_SYS_getArea(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t41 = (*out_ecx);
            t42 = (*out_edx);
            t43 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t40, 0u, pnx_esp, 4u, t40, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            if (t43 != 0u)
            {
                eax = t43;
            }
            else
            {
                eax = 0x103881b8u;
            }
            ecx = eax;
            edx = ebp + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x34u;
L_1023de7e: ;
            t44 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t44));
            if ((uint8_t)t44 != 0u)
            {
                eax = (eax & 0xffffff00u) | t44;
                ecx = ecx + 1u;
                edx = edx + 1u;
                goto L_1023de7e;
            }
            eax = (eax & 0xffffff00u) | t44;
            edx = edx + 1u;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x1cu;
            t45 = (NT_SYS_getEuip(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            eax = t45;
            ecx = 0u;
            edx = ebp + 0x9cu;
            esi = 1u;
L_1023de9c: ;
            t46 = xi_ld16(XI_PTR(unsigned char *, eax + ecx * 2u));
            xi_st16(XI_PTR(unsigned char *, edx + (XI_GLOBAL(uint32_t, 0x10669080u))), (uint16_t)((uint16_t)t46));
            if ((int32_t)(ecx + 1u) < 8)
            {
                ecx = ecx + 1u;
                edx = edx + 2u;
                esi = (esi & 0xffff0000u) | t46;
                goto L_1023de9c;
            }
            edx = edx + 2u;
            ebp = ebp + 0xb0u;
        }
        else
        {
            if (loc_8 != 1u)
            {
                edx = 0u;
            }
            else
            {
                xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669050u))) + (36), (uint32_t)(1u));
                xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (32)) + 1u));
                edx = 0u;
            }
        }
        eax = loc_c + 1u;
        edi = loc_c + 1u;
        loc_c = loc_c + 1u;
    }
L_1023dec6: ;
    if ((int32_t)(ebx + 1u) < 16)
    {
        ebx = ebx + 1u;
        goto L_1023dc3e;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669050u))) + (36)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669050u));
        if (loc_4 == 0x10u)
        {
            xi_st32(XI_PTR(unsigned char *, eax) + (36), (uint32_t)(2u));
        }
    }
    return edi;
    return eax;
}
