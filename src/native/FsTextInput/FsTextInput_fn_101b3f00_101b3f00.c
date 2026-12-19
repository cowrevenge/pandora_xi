/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b3f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_fn_101b3f00_101b3f00.h"
#include "TextInputFiles_HasPendingInput_101b7160.h"

uint32_t FsTextInput_fn_101b3f00(uint32_t pnx_entry, struct FsTextInput *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[356];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 316;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101b3f42u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_ebx); in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_101b3f42;
    case 0x101b3f4du: eax = (*out_eax); edx = (*out_edx); goto E_101b3f4d;
    case 0x101b3f59u: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_101b3f59;
    default: break;
    }
E_101b3f00:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t1));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (-288), xi_ld32(pnx_sp0 + (-268)));
    t3 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
    t4 = (*out_ecx);
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t3));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    t5 = pnx_gcall(0x102bc888u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t3), 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x100u);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t3));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t7));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = t6;
    t8 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t9 = pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t3));
    t10 = (*out_edx);
    if ((int32_t)t5 > 0)
    {
        edx = t10;
        goto L_101b3f59;
    }
    eax = t9;
    edx = t10;
E_101b3f42:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
    t11 = TextInputFiles_HasPendingInput(XI_PTRP(unsigned char *, self), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    if ((uint8_t)t11 != 0u)
    {
        edx = t12;
        goto L_101b3f59;
    }
    edx = t12;
E_101b3f4d:
    *out_ebx = xi_ld32(pnx_sp0 + (-260));
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    *out_edx = edx;
    return 0u;
L_101b3f59: ;
E_101b3f59:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
    return eax;
}
