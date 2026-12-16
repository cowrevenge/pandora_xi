/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e9110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_menu_conquer_101e9110.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndConquestData_Open_101e8500.h"
#include "YkWndConquestMain_Close_101e6ca0.h"

void YkWndConquestMain_menu_conquer(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    uint32_t zf;
    if ((XI_GLOBAL(uint32_t, 0x10663648u)) != 0u)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-28)));
        t1 = YkWndConquestData_Open(0u, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
        if (t1 != 0u)
        {
            edi = t1;
            xi_st32(self + (88), (uint32_t)(0xbf800000u));
            xi_st32(self + (92), (uint32_t)(0xbf800000u));
            xi_st32(self + (96), (uint32_t)(0xbf800000u));
            t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663648u))) + (364));
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663648u))) + (364)) != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663648u))) + (368)))
            {
                eax = (XI_GLOBAL(uint32_t, 0x10663648u));
                edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663648u))) + (368));
                ebx = t2;
                goto L_101e928e;
            }
            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663648u))) + (368));
            ebx = t2;
            loc_10 = t2;
            if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
                goto L_101e928e;
            }
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (246608));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x58u);
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
            t4 = YkWndConquestMain_Close(t3, 1u);
            t5 = in_ecx;
            t6 = in_edx;
            if ((uint8_t)t4 == 0u)
            {
                eax = t4;
                edx = t6;
                goto L_101e928a;
            }
            ecx = t5;
            eax = 0u;
            edx = 0u;
            esi = 0u;
            cf = 0u;
            pf = PARITY(0u);
            zf = 1u;
            sf = 0u;
            of = 0u;
            x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
L_101e91a9: ;
            if ((((eax & 0x1fu) != 0u ? (uint8_t)(uint32_t)((int32_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx * 4u + edi + 2u)) >> ((eax & 0x1fu) < 8u ? eax & 0x1fu : 7u)) : xi_ld8(XI_PTR(unsigned char *, ebx * 4u + edi + 2u))) & 3u) == 1u)
            {
                xi_st8(self + (24), (uint8_t)((uint8_t)edx));
                esi = esi + 1u;
            }
            t7 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi + edx + 0x82u));
            if ((int32_t)(eax + 2u) < 6)
            {
                ecx = t7;
                edx = edx + 1u;
                cf = eax + 2u < 6u;
                pf = PARITY((uint8_t)(eax - 4u));
                zf = eax == 4u;
                sf = (int32_t)(eax - 4u) < 0;
                of = ((eax + 2u ^ 6u) & (eax + 2u ^ eax - 4u)) >> 0x1fu;
                eax = eax + 2u;
                x0 = xi_fr(pnx_fcw, x0 + (double)(int32_t)t7);
                goto L_101e91a5;
            }
            eax = eax + 2u;
            x0 = xi_fr(pnx_fcw, x0 + (double)(int32_t)t7);
            if ((int32_t)esi > 1)
            {
                xi_st8(self + (24), (uint8_t)(4u));
            }
            if ((xi_ld8(XI_PTR(unsigned char *, edi + loc_10 * 4u + 4u)) & 0x40u) == 0u)
            {
                ebp = edi + loc_10 * 4u + 4u;
            }
            else
            {
                ebp = edi + loc_10 * 4u + 4u;
                xi_st8(self + (24), (uint8_t)(3u));
            }
            t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (144));
            eax = t8;
            ecx = 0u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x58u);
            x0 = xi_fr(pnx_fcw, x0 + (double)(int32_t)t8);
L_101e9215: ;
            if (x0 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0u));
            }
            else
            {
                t9 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ecx + edi + 0x82u));
                xi_stf32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((float)xi_fr(pnx_fcw, (double)(int32_t)t9 / x0)));
                eax = t9;
            }
            if ((int32_t)(ecx + 1u) < 3)
            {
                ecx = ecx + 1u;
                edx = edx + 4u;
                goto L_101e9215;
            }
            edx = edx + 4u;
            if (x0 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                xi_st32(self + (100), (uint32_t)(0u));
                xi_st8(self + (20), (uint8_t)(1u));
                ebx = loc_10;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (144));
                xi_st8(self + (20), (uint8_t)(1u));
                xi_stf32(self + (100), (float)((float)xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t10, 0u) / x0)));
                ebx = loc_10;
            }
L_101e92d8: ;
            t13 = xi_ld8(XI_PTR(unsigned char *, ebx * 4u + edi + 5u));
            xi_st8(self + (21), (uint8_t)((uint8_t)(t13 - 1u)));
            if ((int8_t)(t13 - 1u) >= 0)
            {
                eax = (eax & 0xffffff00u) | (uint8_t)(t13 - 1u);
            }
            else
            {
                eax = (eax & 0xffffff00u) | (uint8_t)(t13 - 1u);
                xi_st8(self + (21), (uint8_t)(4u));
            }
            t14 = xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
            xi_st8(self + (22), (uint8_t)(t14 >> 6u & 1u));
            xi_st8(XI_PTRP(unsigned char *, self) + (23), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi) + (136))));
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
            CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10381f34u, 1u, 0u, ebx, 0x10621838u, edi, edx, esi, zf, ebx, edi, esi, 0x10381f34u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        }
    }
    return;
L_101e91a5: ;
    ebx = loc_10;
    goto L_101e91a9;
L_101e928a: ;
L_101e928e: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebx * 4u + edi + 4u)) >= 0)
    {
        ebp = ebx * 4u + edi + 4u;
        eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x58u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x58u);
        cf = 0u;
        pf = PARITY(0u);
        zf = 1u;
        sf = 0u;
        of = 0u;
L_101e92ad: ;
        t11 = (uint32_t)(int8_t)(((eax & 0x1fu) != 0u ? (uint8_t)(uint32_t)((int32_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) >> ((eax & 0x1fu) < 8u ? eax & 0x1fu : 7u)) : xi_ld8(XI_PTR(unsigned char *, ebp) + (0))) & 3u);
        t12 = xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)(double)(int32_t)t11));
        if ((int32_t)(eax + 2u) < 6)
        {
            ecx = t11;
            edx = (edx & 0xffffff00u) | (((eax & 0x1fu) != 0u ? (uint8_t)(uint32_t)((int32_t)(uint32_t)(int8_t)t12 >> ((eax & 0x1fu) < 8u ? eax & 0x1fu : 7u)) : t12) & 3u);
            esi = esi + 4u;
            cf = eax + 2u < 6u;
            pf = PARITY((uint8_t)(eax - 4u));
            zf = eax == 4u;
            sf = (int32_t)(eax - 4u) < 0;
            of = ((eax + 2u ^ 6u) & (eax + 2u ^ eax - 4u)) >> 0x1fu;
            eax = eax + 2u;
            goto L_101e92ad;
        }
        edx = (edx & 0xffffff00u) | (((eax & 0x1fu) != 0u ? (uint8_t)(uint32_t)((int32_t)(uint32_t)(int8_t)t12 >> ((eax & 0x1fu) < 8u ? eax & 0x1fu : 7u)) : t12) & 3u);
        eax = eax + 2u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx * 4u + edi + 4u));
        ebp = ebx * 4u + edi + 4u;
        xi_st32(self + (88), (uint32_t)(0x40800000u));
        xi_st32(self + (92), (uint32_t)(0x40800000u));
        xi_st32(self + (96), (uint32_t)(0x40800000u));
        edx = 0x40800000u;
    }
    xi_st8(self + (20), (uint8_t)(0u));
    goto L_101e92d8;
}
