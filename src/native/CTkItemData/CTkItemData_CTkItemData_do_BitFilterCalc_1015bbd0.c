/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015bbd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_CTkItemData_do_BitFilterCalc_1015bbd0.h"
#include "CTkItemDataMenber_BitFilterCalc_10159fb0.h"

uint32_t CTkItemData_CTkItemData_do_BitFilterCalc(uint32_t pnx_entry, struct CTkItemData *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x1015bbdcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015bbdc;
    case 0x1015bbe3u: in_eax = machine_eax; self = XI_CAST(struct CTkItemData *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015bbe3;
    case 0x1015bbf0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015bbf0;
    case 0x1015bbfeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct CTkItemData *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015bbfe;
    default: break;
    }
E_1015bbd0:
    if (arg1 != 0u) goto L_1015bbe3;
E_1015bbdc:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1015bbe3: ;
E_1015bbe3:
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = CTkItemDataMenber_BitFilterCalc(arg1, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1015bbfe;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1015bbf0:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015a680u)(eax, in_edi, in_esi);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t4;
L_1015bbfe: ;
E_1015bbfe:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(arg1);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t5;
    return eax;
}
