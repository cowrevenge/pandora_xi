/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsUserData_do_FileMngSubmitPathKind1_101b9b00.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"

uint32_t FsUserData_do_FileMngSubmitPathKind1(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x101b9b16u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101b9b16;
    case 0x101b9b24u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101b9b24;
    case 0x101b9b2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101b9b2e;
    case 0x101b9b4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101b9b4a;
    case 0x101b9b6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101b9b6b;
    case 0x101b9b76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101b9b76;
    case 0x101b9ba7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101b9ba7;
    default: break;
    }
E_101b9b00:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    if (xi_ld32(self + (276)) != 0u)
    {
        eax = xi_ld32(self + (276));
        edx = in_edx;
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_101b9ba7;
    }
E_101b9b16:
    if (xi_ld32(self + (272)) != 0u)
    {
        eax = xi_ld32(self + (272));
        edx = in_edx;
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_101b9ba7;
    }
    eax = xi_ld32(self + (272));
E_101b9b24:
    if (xi_ld8(self + (284)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
E_101b9b2e:
        t1 = xi_ld32(self + (268));
        t2 = xi_ld32(self + (264));
        edi = t2;
        eax = 0u;
        ecx = t1 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t1 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        edx = t1;
    }
E_101b9b4a:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t3 = (uint32_t)(uintptr_t)((TextInputFiles_FileMngSubmitPathKind1((XI_GLOBAL(uint32_t, 0x10662dccu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0x18u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    if ((int32_t)t3 < 0)
    {
        eax = t3;
        edx = t4;
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_101b9ba7;
    }
    edx = t4;
E_101b9b6b:
    if (xi_ld32(pnx_sp0 + (-24)) != xi_ld32(self + (4)))
    {
        eax = xi_ld32(self + (4));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_101b9ba7;
    }
E_101b9b76:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 + 0x18u));
    t5 = xi_ld32(self + (268));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t5));
    t6 = xi_ld32(self + (264));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    *out_eax = t5;
    *out_edx = arg1 + 0x18u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t7 = (uint32_t)(uintptr_t)((TextInputFiles_FileMngSubmitPathKind1((XI_GLOBAL(uint32_t, 0x10662dccu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), t6, t5, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t8;
    return (t7 & 0xffffff00u) | (int32_t)t7 >= 0;
L_101b9ba7: ;
E_101b9ba7:
    *out_ebx = loc_1c;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
