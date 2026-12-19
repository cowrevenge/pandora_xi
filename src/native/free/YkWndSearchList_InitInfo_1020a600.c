/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "FFWCaInitQueryExInfo_10103f20.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "YkWndSearchList_InitInfo_shared_step_10107b00.h"
#include "YkWndSearchList_do_search_menu_get_string_id_1020a6e0.h"
#include "YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id_1020a680.h"

void YkWndSearchList_InitInfo(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    (FFWCaInitQueryExInfo((uint32_t)(uintptr_t)(self), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1020a670;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    ecx = t1;
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (246608));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id(XI_CAST(struct YkWndSearchMain *, (*out_ecx)), t3, t3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    t6 = (t5 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_edx = t6;
    t7 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t8 = FFWCaSetQueryDefaultZone(t6);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((t8 & 2u) == 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_1020a65a;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    edi = t4;
    if ((uint8_t)arg1 == 0u) goto L_1020a65a;
    eax = (eax & 0xffffff00u) | (uint8_t)arg1;
    if ((int32_t)edi < 0) goto L_1020a65a;
    *out_edi = edi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t11 = (uint32_t)(uintptr_t)((YkWndSearchList_do_search_menu_get_string_id((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu), edi, edi, edi, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    *out_edi = in_edi;
    return;
L_1020a65a: ;
    t12 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
    t13 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t14 = (uint32_t)(uintptr_t)(YkWndSearchList_InitInfo_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu), t12));
    eax = t14;
L_1020a670: ;
    *out_edi = in_edi;
    return;
}
