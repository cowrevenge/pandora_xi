/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c0760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_copyFileToHost_101c0760.h"
#include "TextInputFiles_WaitThenHandleFileEvent_1019f960.h"
#include "TextInputFiles_CopyPathByMode_101c3f40.h"
#include "TextInputFiles_CreateDirectories_101c3fe0.h"
#include "XiFileImpl__convertToOpenMode_101c3fb0.h"
#include "fn_10312031_10312031.h"
#include "path_join_slash_101c3e10.h"

uint32_t XiFileImpl_copyFileToHost(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_328;
    uint32_t loc_32c;
    uint32_t loc_330;
    uint32_t loc_334;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x101c07cfu: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-820)); in_esi = xi_ld32(pnx_sp0 + (-816)); in_ebp = xi_ld32(pnx_sp0 + (-812)); in_ebx = xi_ld32(pnx_sp0 + (-808)); *out_ebp = xi_ld32(pnx_sp0 + (-812)); *out_ebx = xi_ld32(pnx_sp0 + (-808)); *out_edi = xi_ld32(pnx_sp0 + (-820)); *out_esi = xi_ld32(pnx_sp0 + (-816)); goto E_101c07cf;
    case 0x101c07fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c07fb;
    case 0x101c07fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c07fd;
    case 0x101c0806u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0806;
    case 0x101c080bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c080b;
    case 0x101c080du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c080d;
    case 0x101c0814u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0814;
    case 0x101c0834u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0834;
    case 0x101c0843u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_334 = xi_ld32(pnx_sp0 + (-820)); loc_330 = xi_ld32(pnx_sp0 + (-816)); loc_32c = xi_ld32(pnx_sp0 + (-812)); loc_328 = xi_ld32(pnx_sp0 + (-808)); goto E_101c0843;
    case 0x101c0854u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0854;
    case 0x101c0864u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0864;
    default: break;
    }

    xi_st32(pnx_sp0 + (-808), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-812), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-816), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-820), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-804), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-800), (uint32_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-796));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4f4u)) == 0u)
    {
        eax = (uint32_t)(uintptr_t)(self) + 0x4f4u;
        edx = in_edx;
        loc_328 = in_ebx;
        loc_32c = in_ebp;
        loc_330 = in_esi;
        loc_334 = in_edi;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4f4u));
    E_101c07cf: ;
        xi_st32(pnx_sp0 + (-824), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-828), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x4f4u));
        xi_st32(pnx_sp0 + (-832), (uint32_t)(0x1037cba0u));
        xi_st32(pnx_sp0 + (-836), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
        *out_ebx = 0u;
        *out_ecx = ecx;
        { xi_st32(pnx_sp0 + (-828), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x4f4u)); xi_st32(pnx_sp0 + (-824), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-820), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x1037cba0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x348u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t1 = (*out_ecx);
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = pnx_sp0_src - 0x334u < pnx_sp0_src - 0x344u;
        pf = PARITY((uint8_t)(pnx_sp0_src - 0x334u));
        af = (pnx_sp0_src - 0x344u ^ 0x10u ^ pnx_sp0_src - 0x334u) >> 4u & 1u;
        zf = pnx_sp0_src == 0x334u;
        sf = (int32_t)(pnx_sp0_src - 0x334u) < 0;
        of = ((pnx_sp0_src - 0x344u ^ pnx_sp0_src - 0x334u) & (pnx_sp0_src - 0x334u ^ 0x10u)) >> 0x1fu;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        if ((int32_t)(~ecx - 1u) > 0)
        {
            ecx = ~ecx - 1u;
    E_101c07fb: ;
            eax = (eax & 0xffffff00u) | 0x2fu;
L_101c07fd: ;
    E_101c07fd: ;
            if (xi_ld8(XI_PTR(unsigned char *, ecx + pnx_sp0_src - 0x200u)) == (uint8_t)eax) goto L_101c080d;
    E_101c0806: ;
            if ((int32_t)(ecx - 1u) > 0)
            {
                ecx = ecx - 1u;
                goto L_101c07fd;
            }
    E_101c080b: ;
        }
L_101c0814: ;
    E_101c0814: ;
        xi_st32(pnx_sp0 + (-824), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
        xi_st32(pnx_sp0 + (-828), (uint32_t)(0x100u));
        xi_st32(pnx_sp0 + (-832), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        { pnx_callee_eax = (*out_eax); t2 = (TextInputFiles_CopyPathByMode(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), (*out_ebp), (*out_esi), (pnx_sp0_src - 0x344u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t3 = (*out_edx);
        if ((int32_t)t2 <= 0)
        {
            eax = t2;
            edx = t3;
            loc_328 = xi_ld32(pnx_sp0 + (-808));
            loc_32c = xi_ld32(pnx_sp0 + (-812));
            loc_330 = xi_ld32(pnx_sp0 + (-816));
            loc_334 = xi_ld32(pnx_sp0 + (-820));
        }
        else
        {
            edx = t3;
    E_101c0834: ;
            xi_st32(pnx_sp0 + (-824), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
            { pnx_callee_eax = (*out_eax); t4 = TextInputFiles_CreateDirectories(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x33cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
            loc_328 = xi_ld32(pnx_sp0 + (-808));
            loc_32c = xi_ld32(pnx_sp0 + (-812));
            loc_330 = xi_ld32(pnx_sp0 + (-816));
            loc_334 = xi_ld32(pnx_sp0 + (-820));
        }
    }
    E_101c0843: ;
    xi_st32(pnx_sp0 + (-824), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-796))));
    xi_st32(pnx_sp0 + (-828), (uint32_t)(arg1));
    *out_ebx = 0u;
    *out_eax = eax;
    t6 = (path_join_slash((uint32_t)(uintptr_t)(self), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-796)), (*out_ebp), (*out_esi), (pnx_sp0_src - 0x340u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    if ((int32_t)t6 >= 0) goto L_101c0864;
    eax = t6;
    E_101c0854: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-808));
    *out_esi = xi_ld32(pnx_sp0 + (-816));
    *out_edi = xi_ld32(pnx_sp0 + (-820));
    *out_ebp = xi_ld32(pnx_sp0 + (-812));
    return 0xffffffffu;
L_101c080d: ;
    E_101c080d: ;
    xi_st8(XI_PTR(unsigned char *, ecx + pnx_sp0_src - 0x200u), (uint8_t)(0u));
    goto L_101c0814;
L_101c0864: ;
    E_101c0864: ;
    xi_st32(pnx_sp0 + (-824), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-800), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(arg3));
    *out_eax = arg3;
    { pnx_callee_eax = (*out_eax); t7 = (XiFileImpl__convertToOpenMode(arg4, &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-824), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-804))));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(t7));
    t8 = TextInputFiles_WaitThenHandleFileEvent_1019f960(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1f0u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-804)), (*out_ebx), (*out_esi), (*out_edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-804)), in_df, (pnx_sp0_src - 0x33cu), out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi);
    *out_ebx = xi_ld32(pnx_sp0 + (-808));
    *out_esi = xi_ld32(pnx_sp0 + (-816));
    *out_edi = xi_ld32(pnx_sp0 + (-820));
    *out_ebp = xi_ld32(pnx_sp0 + (-812));
    return t8;
}
