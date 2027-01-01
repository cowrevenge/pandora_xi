/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017b110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_FreeSlot_1017b110.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CYyObject_fn_10170cd0_10170cd0.h"
#include "Lobby_release_resources_100446a0.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "YmMldRes_Close_10186dd0.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"
#include "ZoneMap_FreeSlot_inner_step_1017a690.h"

uint32_t ZoneMap_FreeSlot(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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

    if (xi_ld32(XI_PTR(unsigned char *, arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0x60u)) != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0x88u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0x88u));
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0x88u));
            *out_eax = eax;
            *out_edx = in_edx;
            t1 = YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x14u), eax);
            t2 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0x88u), (uint32_t)(0u));
            eax = t1;
            edx = t2;
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0x9cu)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0x9cu));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
            t3 = xi_ld32(XI_PTR(unsigned char *, ecx));
            t4 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t3 + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 3u);
            t5 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0x9cu), (uint32_t)(0u));
            eax = t4;
            edx = t5;
        }
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); t6 = (CYyObject_fn_10170cd0(0u, XI_CAST(struct CYyObject *, arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0xa4u), 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t7 = (*out_edx);
        t8 = arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0x60u;
        *out_edx = t7;
        YmMldRes_Close(XI_CAST(unsigned char *, (*out_ecx)), t8, (*out_eax), reg_edi, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
        t9 = (*out_edx);
        t10 = xi_ld32(XI_PTR(unsigned char *, t8 + 0x64u));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = t9;
        ZoneMap_FreeSlot_inner_step(t10, in_df);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t8 + 0x54u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t8 + 0x54u));
            edx = t12;
            edi = t8;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t8 + 0x54u));
            ecx = t11;
            edx = t12;
            edi = t8;
            *out_eax = eax;
            *out_edx = edx;
            t13 = (Lobby_release_resources(0u, eax, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_pf, in_sf, in_zf, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax);
            t14 = (*out_edx);
            *out_edx = t14;
            { pnx_callee_eax = (*out_eax); CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x54u))), reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t15 = (*out_edx);
            t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x54u)) + 0x14u));
            *out_cf = in_cf;
            *out_pf = in_pf;
            *out_af = in_af;
            *out_zf = in_zf;
            *out_sf = in_sf;
            *out_of = in_of;
            *out_eax = t16;
            *out_edx = t15;
            { pnx_callee_eax = (*out_eax); t17 = YmResourceFile_fn_10073b20(0u, t16, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t18 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, edi + 0x54u), (uint32_t)(0u));
            eax = t17;
            edx = t18;
        }
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39498u)) != 0u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, edi + 0x58u)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x58u));
                { pnx_callee_eax = (*out_eax); CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, ecx), reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t19 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x58u)) + 0x14u));
                *out_cf = in_cf;
                *out_pf = in_pf;
                *out_af = in_af;
                *out_zf = in_zf;
                *out_sf = in_sf;
                *out_of = in_of;
                { pnx_callee_eax = (*out_eax); YmResourceFile_fn_10073b20(0u, t19, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                xi_st32(XI_PTR(unsigned char *, edi + 0x58u), (uint32_t)(0u));
            }
        }
        eax = 0u;
        ecx = 0x1eu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    return 0u;
}
