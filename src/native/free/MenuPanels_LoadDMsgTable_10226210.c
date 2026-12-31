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
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Scene_GetTableValue(0x61u, in_edx, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t4 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t3), t1, eax, edx, esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
        pnx_esp = pnx_sp0_src - 0x10u;
        t7 = Allocator_Generic(edi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edx = t8;
        t9 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        pnx_esp = pnx_sp0_src - 0x8u;
        t10 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t9), 0u, esi, t7, edi, esi, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
            pnx_esp = pnx_sp0_src - 0x10u;
            t13 = (DmsgText_GetDMsgTable((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t14 = (*out_edx);
            eax = t13;
            ecx = ebp;
            edx = t14;
            esi = t13;
L_1022625c: ;
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                goto L_10226280;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            if ((uint8_t)eax == 0u) goto L_1022627c;
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
                cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                goto L_10226280;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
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
                pnx_esp = pnx_sp0_src - 0x10u;
    t15 = (uint32_t)(uintptr_t)(DmsgText_Assign((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, edi, edx, (pnx_esp - 0xcu)));
                t16 = (*out_ecx);
                t17 = (*out_edx);
                t18 = Scene_GetTableValue(0x62u, t17, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
                t19 = (*out_edx);
    t20 = (uint32_t)(uintptr_t)(YkCommon_Load((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u), t18, ebp, 0u, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
                eax = t20;
            }
        }
    }
    *out_ebx = in_ebx;
    return eax;
L_10226280: ;
    eax = -cf + 1u - cf;
    goto L_10226285;
}
