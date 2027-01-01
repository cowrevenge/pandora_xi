/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015e0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu_1015e0f0.h"
#include "fn_10312980_10312980.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"

uint32_t CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu(uint32_t pnx_entry, struct CTkMenuMng *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x1015e112u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1015e112;
    case 0x1015e11fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1015e11f;
    case 0x1015e123u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015e123;
    case 0x1015e13bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e13b;
    case 0x1015e147u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e147;
    case 0x1015e156u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e156;
    case 0x1015e163u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e163;
    case 0x1015e171u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e171;
    case 0x1015e17fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e17f;
    case 0x1015e188u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e188;
    case 0x1015e18du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e18d;
    case 0x1015e198u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e198;
    case 0x1015e1a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e1a3;
    case 0x1015e1adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e1ad;
    case 0x1015e1b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e1b6;
    case 0x1015e1b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e1b9;
    case 0x1015e1c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e1c1;
    case 0x1015e1d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1015e1d0;
    case 0x1015e1ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e1eb;
    case 0x1015e1efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e1ef;
    case 0x1015e1f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e1f1;
    case 0x1015e1f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e1f5;
    case 0x1015e1fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e1fa;
    case 0x1015e1fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e1fc;
    case 0x1015e201u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e201;
    case 0x1015e203u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e203;
    case 0x1015e20fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e20f;
    case 0x1015e213u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e213;
    case 0x1015e215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e215;
    case 0x1015e21au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e21a;
    case 0x1015e21cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e21c;
    case 0x1015e221u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e221;
    case 0x1015e223u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e223;
    case 0x1015e225u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e225;
    case 0x1015e227u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1015e227;
    case 0x1015e229u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1015e229;
    case 0x1015e22bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1015e22b;
    case 0x1015e23cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1015e23c;
    case 0x1015e23du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015e23d;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if ((XI_GLOBAL(uint8_t, 0x103722d8u)) == 0u)
    {
        eax = ((XI_GLOBAL(uint32_t, 0x10456a28u)) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x103722d8u));
        ebx = in_ebx & 0xffffff00u;
        edi = in_edi;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        goto L_1015e23d;
    }
    esi = t1;
    loc_4 = t1;
    E_1015e112: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    eax = 0x103722d8u;
    edx = in_edx;
    ebx = in_ebx & 0xffffff00u;
    edi = 0x10372300u;
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_1015e123: ;
    E_1015e123: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = arg1;
    *out_edx = edx;
    t2 = fn_10312980(eax, arg1, 0x10u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_1015e22b;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    E_1015e13b: ;
    if (esi > 0xe0u) goto L_1015e22b;
    E_1015e147: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x1015e248u + xi_ld8(XI_PTR(unsigned char *, 0x1015e260u + esi)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1015e260u + esi));
    switch (t5 - XI_RD)
    {
    case 0x1015e156u: goto L_1015e156;
    case 0x1015e203u: goto L_1015e203;
    case 0x1015e215u: goto L_1015e215;
    case 0x1015e21cu: goto L_1015e21c;
    case 0x1015e223u: goto L_1015e223;
    case 0x1015e22bu: goto L_1015e22b;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1015e11f: ;
    E_1015e11f: ;
    esi = xi_ld32(pnx_sp0 + (-4));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    goto L_1015e123;
L_1015e156: ;
    E_1015e156: ;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_1015e22b;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    E_1015e163: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xaeu)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xaeu));
        goto L_1015e223;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xaeu));
    E_1015e171: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_edx), (pnx_sp0_src - 0x20u), out_ecx, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        ecx = t7;
        edx = t8;
        goto L_1015e18d;
    }
    ecx = t7;
    edx = t8;
    E_1015e17f: ;
    if ((xi_ld8(XI_PTR(unsigned char *, edi)) & 4u) == 0u) goto L_1015e22b;
    E_1015e188: ;
L_1015e229: ;
    E_1015e229: ;
    ebx = (ebx & 0xffffff00u) | 1u;
L_1015e22b: ;
    E_1015e22b: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi + 4u)) != 0u)
    {
        eax = edi + 4u;
        edi = edi + 0x2cu;
        goto L_1015e11f;
    }
    eax = edi + 4u;
    E_1015e23c: ;
    edi = xi_ld32(pnx_sp0 + (-24));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_1015e23d: ;
    E_1015e23d: ;
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = edi;
    *out_ebp = loc_10;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
L_1015e18d: ;
    E_1015e18d: ;
    if (!(xi_ld8(XI_PTR(unsigned char *, edi)) & 1u))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
        goto L_1015e22b;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
    E_1015e198: ;
    if ((int8_t)xi_ld32(XI_PTR(unsigned char *, edi - 4u)) < 0)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edi - 4u));
        goto L_1015e229;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, edi - 4u));
    E_1015e1a3: ;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u) goto L_1015e22b;
    esi = (XI_GLOBAL(uint32_t, 0x1057876cu));
    E_1015e1ad: ;
    if (xi_ld16(XI_PTR(unsigned char *, esi + 0x68u)) == 1u) goto L_1015e1fc;
    eax = xi_ld16(XI_PTR(unsigned char *, esi + 0x68u)) - 1u;
    E_1015e1b6: ;
    if (eax == 1u) goto L_1015e1f5;
    eax = eax - 1u;
    E_1015e1b9: ;
    if ((edx & 0x40000u) == 0u) goto L_1015e229;
    E_1015e1c1: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t9 = (CTkMenuMng_fn_10126510(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
    if (t9 == 0u)
    {
        ecx = t10;
        edx = t11;
        goto L_1015e229;
    }
    edx = t11;
    loc_8 = t9;
L_1015e1d0: ;
    E_1015e1d0: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t12 = CTkMenuMng_fn_10126550((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), edx);
    t13 = (*out_edx);
    if ((xi_ld32(XI_PTR(unsigned char *, t12 + 0x34u)) & 0x20000u) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        ecx = xi_ld32(XI_PTR(unsigned char *, t12 + 0x34u));
        edx = t13;
        goto L_1015e1f1;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
    ecx = xi_ld32(XI_PTR(unsigned char *, t12 + 0x34u));
    edx = t13;
    E_1015e1eb: ;
    if (eax != 0u)
    {
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_1015e1d0;
    }
    E_1015e1ef: ;
    goto L_1015e229;
L_1015e1f1: ;
    E_1015e1f1: ;
    zf = eax == 0u;
L_1015e227: ;
    E_1015e227: ;
    if (!zf) goto L_1015e22b;
    goto L_1015e229;
L_1015e1f5: ;
    E_1015e1f5: ;
    if ((ecx & 0x10u) == 0u) goto L_1015e22b;
    E_1015e1fa: ;
    goto L_1015e229;
L_1015e1fc: ;
    E_1015e1fc: ;
    if ((ecx & 0x20u) == 0u) goto L_1015e22b;
    E_1015e201: ;
    goto L_1015e229;
L_1015e203: ;
    E_1015e203: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xaeu)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
        goto L_1015e225;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
    E_1015e20f: ;
    if ((eax & 0x40u) == 0u) goto L_1015e22b;
    E_1015e213: ;
    goto L_1015e229;
L_1015e215: ;
    E_1015e215: ;
    if ((xi_ld8(XI_PTR(unsigned char *, edi)) & 8u) == 0u) goto L_1015e22b;
    E_1015e21a: ;
    goto L_1015e229;
L_1015e21c: ;
    E_1015e21c: ;
    if (!(xi_ld8(XI_PTR(unsigned char *, edi)) & 1u)) goto L_1015e22b;
    E_1015e221: ;
    goto L_1015e229;
L_1015e223: ;
    E_1015e223: ;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
L_1015e225: ;
    E_1015e225: ;
    zf = (uint8_t)((uint8_t)eax - 0xffu) == 0u;
    goto L_1015e227;
    return 0u;
}
