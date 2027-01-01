/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_LoadDMsgTable_10226210.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Assign_102579a0.h"
#include "DmsgText_GetDMsgTable_10257850.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "YkCommon_Load_101c80c0.h"

uint32_t MenuPanels_LoadDMsgTable(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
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

    t1 = Scene_GetTableValue(0x61u, in_edx, (pnx_sp0_src - 0x18u), out_edx);
    t2 = (*out_edx);
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t4 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t3), t1, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), out_ecx, out_edx, &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)t4 < 0)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t1;
        edi = t4;
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t7 = Allocator_Generic(edi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t8 = (*out_edx);
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edx = t8;
        t9 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        { pnx_callee_eax = (*out_eax); t10 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t9), 0u, esi, t7, edi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if ((int32_t)t10 < 0)
        {
            eax = t10;
        }
        else
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            ebp = t7;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t13 = (DmsgText_GetDMsgTable(&pnx_callee_eax), pnx_callee_eax); }
            t14 = (*out_edx);
            eax = t13;
            ecx = ebp;
            edx = t14;
            esi = t13;
L_1022625c: ;
            if (xi_ld8(XI_PTR(unsigned char *, ecx)) != xi_ld8(XI_PTR(unsigned char *, esi)))
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
                cf = xi_ld8(XI_PTR(unsigned char *, ecx)) < xi_ld8(XI_PTR(unsigned char *, esi));
                goto L_10226280;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
            if ((uint8_t)eax == 0u) goto L_1022627c;
            if (xi_ld8(XI_PTR(unsigned char *, ecx + 1u)) != xi_ld8(XI_PTR(unsigned char *, esi + 1u)))
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
                cf = xi_ld8(XI_PTR(unsigned char *, ecx + 1u)) < xi_ld8(XI_PTR(unsigned char *, esi + 1u));
                goto L_10226280;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
            if ((uint8_t)eax != 0u)
            {
                ecx = ecx + 2u;
                esi = esi + 2u;
                goto L_1022625c;
            }
L_1022627c: ;
            eax = 0u;
L_10226285: ;
            if (eax == 0u)
            {
                *out_ebx = (uint32_t)(uintptr_t)(self);
                *out_eax = eax;
                t15 = DmsgText_Assign(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), ebp, edi, edx, (pnx_sp0_src - 0x1cu));
                t16 = (*out_ecx);
                t17 = (*out_edx);
                t18 = Scene_GetTableValue(0x62u, t17, (pnx_sp0_src - 0x18u), out_edx);
                t19 = (*out_edx);
                t20 = YkCommon_Load(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), t18, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_edx, &pnx_callee_esi);
                eax = t20;
            }
        }
    }
    *out_ebx = in_ebx;
    return eax;
L_10226280: ;
    eax = -cf + 1u - cf;
    goto L_10226285;
    return 0u;
}
