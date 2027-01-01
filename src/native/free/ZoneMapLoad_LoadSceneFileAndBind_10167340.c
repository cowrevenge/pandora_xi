/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10167340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMapLoad_LoadSceneFileAndBind_10167340.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Assign_102579a0.h"
#include "DmsgText_GetDMsgTable_10257850.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"

uint32_t ZoneMapLoad_LoadSceneFileAndBind(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = Scene_GetTableValue(0x14u, in_edx, (pnx_sp0_src - 0x18u), out_edx);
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
        goto L_101673c9;
    }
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
        goto L_101673c9;
    }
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
L_1016738c: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx)) != xi_ld8(XI_PTR(unsigned char *, esi)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
        cf = xi_ld8(XI_PTR(unsigned char *, ecx)) < xi_ld8(XI_PTR(unsigned char *, esi));
        goto L_101673b0;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
    if ((uint8_t)eax == 0u) goto L_101673ac;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + 1u)) != xi_ld8(XI_PTR(unsigned char *, esi + 1u)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
        cf = xi_ld8(XI_PTR(unsigned char *, ecx + 1u)) < xi_ld8(XI_PTR(unsigned char *, esi + 1u));
        goto L_101673b0;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
    if ((uint8_t)eax != 0u)
    {
        ecx = ecx + 2u;
        esi = esi + 2u;
        goto L_1016738c;
    }
L_101673ac: ;
    eax = 0u;
L_101673b5: ;
    if (eax != 0u) goto L_101673c9;
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    t15 = DmsgText_Assign(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), ebp, edi, edx, (pnx_sp0_src - 0x1cu));
    *out_ebx = in_ebx;
    return (t15 & 0xffffff00u) | 1u;
L_101673b0: ;
    eax = -cf + 1u - cf;
    goto L_101673b5;
L_101673c9: ;
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
}
