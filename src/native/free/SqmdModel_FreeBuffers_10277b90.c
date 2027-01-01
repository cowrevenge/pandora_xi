/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10277b90 */
#define XI_TYPED
#include "SqmdModel_FreeBuffers_10277b90.h"
#include "SqgxTexture_ClearPaletteUsed_102819e0.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
/* not converted yet: SqmdModel_FreeItems */
#ifdef XI_JUDGE32
#include "SqmdModel_FreeItems_1027a270.h"
#ifdef XI_STACK
#define SqmdModel_FreeItems(sp, a0, a1, a3, ...) ((uintptr_t)(uint32_t)(SqmdModel_FreeItems)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a3)))
#else
#define SqmdModel_FreeItems(sp, a0, a1, a3, ...) ((uintptr_t)(uint32_t)(SqmdModel_FreeItems)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t SqmdModel_FreeItems(uintptr_t, uintptr_t, uintptr_t, ...);
#define SqmdModel_FreeItems(sp, ...) (SqmdModel_FreeItems)(__VA_ARGS__)
#endif
/* not converted yet: SqgxTexture_FreeSlot */
#ifdef XI_JUDGE32
#include "SqgxTexture_FreeSlot_10281a90.h"
#ifdef XI_STACK
#define SqgxTexture_FreeSlot(sp, a0, a1, a3, a4) (SqgxTexture_FreeSlot)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define SqgxTexture_FreeSlot(sp, a0, a1, a3, a4) (SqgxTexture_FreeSlot)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void SqgxTexture_FreeSlot(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqgxTexture_FreeSlot(sp, ...) (SqgxTexture_FreeSlot)(__VA_ARGS__)
#endif
void SqmdModel_FreeBuffers(uint32_t pnx_entry, void *self, struct o_10277b90_2 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    void *t4;
    uintptr_t t40;
    uint32_t *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277ba9;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277bb2;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277bc2;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277bc8;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277bd5;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277bde;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277be5;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277bee;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277bf6;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277c04;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277c0b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277c21;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277c28;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277c3e;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277c47;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277c4c;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277c51;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277c56;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277c5e;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277c65;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277c7b;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277c82;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277c98;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277c9e;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277ca5;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277cae;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277cba;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277cc0;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277cc9;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277cd3;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277cec;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277cf4;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277cfb;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277d11;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277d18;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277d2e;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277d35;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277d4b;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277d50;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277d56;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277d5b;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277d60;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277d68;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277d6f;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277d85;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277d8c;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277da2;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277da8;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277dad;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277db2;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277dba;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277dc1;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277dd7;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277dde;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277df4;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277dfa;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277e01;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277e0d;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277e19;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277e1f;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277e29;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277e42;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277e4a;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277e51;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277e67;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277e6e;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277e84;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277e8b;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277ea1;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277ea6;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277eaf;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277eb9;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277ec5;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277ed1;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277ed7;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277ee4;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277f00;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277f0b;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277f15;
        case 80:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277f2e;
        case 81:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277f38;
        case 82:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277f51;
        case 83:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277f5b;
        case 84:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277f74;
        case 85:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277f79;
        case 86:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277f85;
        case 87:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277f8d;
        case 88:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277f97;
        case 89:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277fb0;
        case 90:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277fba;
        case 91:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277fd3;
        case 92:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277fdd;
        case 93:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10277ff6;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    ((uint32_t)SqmdModel_FreeItems(-20, (uint32_t)(*out_edi), (uint32_t)(*out_esi), (uintptr_t)arg1, (uintptr_t)arg1));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (arg1->f_24 != 0)
    {
        eax = arg1->f_24;
        edx = t2;
        goto L_10277bb2;
    }
    eax = arg1->f_24;
    ecx = t1;
    edx = t2;
E_10277ba9:;
    if (arg1->f_28 == 0u)
    {
        goto L_10277c47;
    }
L_10277bb2:;
E_10277bb2:;
    if (((uint32_t)arg1->f_a8 & 0x200u) == 0u)
    {
        ecx = arg1->f_a8;
        goto L_10277c04;
    }
    ecx = arg1->f_a8;
E_10277bc2:;
    if (((int32_t)eax) <= 0)
    {
        goto L_10277c3e;
    }
    ebp = 0u;
L_10277bc8:;
E_10277bc8:;
    if (((int32_t)arg1->f_1c[(int32_t)((uint32_t)ebp)]->f_14) < 0)
    {
        eax = arg1->f_1c[(int32_t)((uint32_t)ebp)]->f_14;
        ebx = (uintptr_t)arg1->f_1c[(int32_t)((uint32_t)ebp)];
    }
    else
    {
        eax = arg1->f_1c[(int32_t)((uint32_t)ebp)]->f_14;
        ebx = (uintptr_t)arg1->f_1c[(int32_t)((uint32_t)ebp)];
    E_10277bd5:;
        *out_eax = eax;
        t3 = (SqgxTexture_FreeSlot(-24, (uintptr_t)((void *)ecx), eax, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        t4 = ((void *)(*out_ecx));
        t5 = (*out_edx);
        eax = t3;
        ecx = (uintptr_t)t4;
        edx = t5;
    }
E_10277bde:;
    if (((int32_t)((struct o_101ee7b0_v388 *)ebx)->f_18) >= 0)
    {
        ebx = ((struct o_101ee7b0_v388 *)ebx)->f_18;
    E_10277be5:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        SqgxTexture_ClearPaletteUsed(ebx);
        t6 = ((void *)(*out_ecx));
        t7 = (*out_edx);
        ecx = (uintptr_t)t6;
        edx = t7;
    }
E_10277bee:;
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)arg1->f_24))
    {
        ebp = (uint32_t)ebp + 1u;
        goto L_10277bc8;
    }
E_10277bf6:;
    arg1->f_28 = 0u;
    arg1->f_24 = 0u;
L_10277c4c:;
E_10277c4c:;
    if (arg1->f_34 != 0u)
    {
        goto L_10277c56;
    }
E_10277c51:;
    if (arg1->f_38 == 0u)
    {
        goto L_10277c9e;
    }
L_10277c56:;
E_10277c56:;
    if (((uint32_t)arg1->f_a8 & 0x200u) == 0u)
    {
    E_10277c5e:;
        if (arg1->f_2c != 0u)
        {
            eax = arg1->f_2c;
        E_10277c65:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0xe6u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t12 = (*out_ecx);
            t13 = (*out_edx);
            arg1->f_2c = 0u;
            ecx = t12;
            edx = t13;
        }
    E_10277c7b:;
        if (arg1->f_30 != 0u)
        {
            eax = arg1->f_30;
        E_10277c82:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0xe7u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            arg1->f_30 = 0u;
            ecx = t14;
            edx = t15;
        }
    }
E_10277c98:;
    arg1->f_38 = 0u;
    arg1->f_34 = 0u;
L_10277c9e:;
E_10277c9e:;
    if (arg1->f_58 != 0)
    {
        eax = arg1->f_58;
        goto L_10277cae;
    }
    eax = arg1->f_58;
E_10277ca5:;
    if (arg1->f_5c == 0u)
    {
        goto L_10277d56;
    }
L_10277cae:;
E_10277cae:;
    if (((uint32_t)arg1->f_a8 & 0x200u) == 0u)
    {
    E_10277cba:;
        if (((int32_t)eax) <= 0)
        {
            goto L_10277cf4;
        }
        ebx = 0u;
    L_10277cc0:;
    E_10277cc0:;
        if ((arg1->f_54->a_0[(int32_t)((uint32_t)ebx)].f_0 & 0x20u) == 0u)
        {
            ecx = (uintptr_t)arg1->f_54;
        }
        else
        {
            ecx = (uintptr_t)arg1->f_54;
        E_10277cc9:;
            if (arg1->f_50[(int32_t)((uint32_t)ebx)] == 0u)
            {
                edx = (uintptr_t)arg1->f_50;
            }
            else
            {
                eax = arg1->f_50[(int32_t)((uint32_t)ebx)];
                edx = (uintptr_t)arg1->f_50;
            E_10277cd3:;
                *out_ecx = ecx;
                *out_edx = edx;
                ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0xf1u, 0u, &pnx_callee_eax, out_ecx, out_edx));
                t16 = (*out_ecx);
                t17 = (*out_edx);
                arg1->f_50[(int32_t)((uint32_t)ebx)] = 0u;
                ecx = t16;
                edx = t17;
            }
        }
    E_10277cec:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg1->f_58))
        {
            ebx = (uint32_t)ebx + 1u;
            goto L_10277cc0;
        }
    L_10277cf4:;
    E_10277cf4:;
        if (arg1->f_4c != 0u)
        {
            eax = arg1->f_4c;
        E_10277cfb:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0xf4u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t18 = (*out_ecx);
            t19 = (*out_edx);
            arg1->f_4c = 0u;
            ecx = t18;
            edx = t19;
        }
    E_10277d11:;
        if (arg1->f_50 != 0)
        {
            eax = (uintptr_t)arg1->f_50;
        E_10277d18:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0xf5u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t20 = (*out_ecx);
            t21 = (*out_edx);
            arg1->f_50 = 0;
            ecx = t20;
            edx = t21;
        }
    E_10277d2e:;
        if (arg1->f_54 != 0)
        {
            eax = (uintptr_t)arg1->f_54;
        E_10277d35:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0xf6u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t22 = (*out_ecx);
            t23 = (*out_edx);
            arg1->f_54 = 0;
            ecx = t22;
            edx = t23;
        }
    E_10277d4b:;
    }
E_10277d50:;
    arg1->f_5c = 0u;
    arg1->f_58 = 0u;
L_10277d56:;
E_10277d56:;
    if (arg1->f_44 != 0u)
    {
        goto L_10277d60;
    }
E_10277d5b:;
    if (arg1->f_48 == 0u)
    {
        goto L_10277da8;
    }
L_10277d60:;
E_10277d60:;
    if (((uint32_t)arg1->f_a8 & 0x200u) == 0u)
    {
    E_10277d68:;
        if (arg1->f_3c != 0u)
        {
            eax = arg1->f_3c;
        E_10277d6f:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0xfeu, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t24 = (*out_ecx);
            t25 = (*out_edx);
            arg1->f_3c = 0u;
            ecx = t24;
            edx = t25;
        }
    E_10277d85:;
        if (arg1->f_40 != 0u)
        {
            eax = arg1->f_40;
        E_10277d8c:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0xffu, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t26 = (*out_ecx);
            t27 = (*out_edx);
            arg1->f_40 = 0u;
            ecx = t26;
            edx = t27;
        }
    }
E_10277da2:;
    arg1->f_48 = 0u;
    arg1->f_44 = 0u;
L_10277da8:;
E_10277da8:;
    if (arg1->f_68 != 0u)
    {
        goto L_10277db2;
    }
E_10277dad:;
    if (arg1->f_6c == 0u)
    {
        goto L_10277dfa;
    }
L_10277db2:;
E_10277db2:;
    if (((uint32_t)arg1->f_a8 & 0x200u) == 0u)
    {
    E_10277dba:;
        if (arg1->f_60 != 0)
        {
            eax = (uintptr_t)arg1->f_60;
        E_10277dc1:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0x107u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t28 = (*out_ecx);
            t29 = (*out_edx);
            arg1->f_60 = 0;
            ecx = t28;
            edx = t29;
        }
    E_10277dd7:;
        if (arg1->f_64 != 0)
        {
            eax = (uintptr_t)arg1->f_64;
        E_10277dde:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0x108u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t30 = (*out_ecx);
            t31 = (*out_edx);
            arg1->f_64 = 0;
            ecx = t30;
            edx = t31;
        }
    }
E_10277df4:;
    arg1->f_6c = 0u;
    arg1->f_68 = 0u;
L_10277dfa:;
E_10277dfa:;
    if (arg1->f_7c != 0)
    {
        eax = arg1->f_7c;
        goto L_10277e0d;
    }
    eax = arg1->f_7c;
E_10277e01:;
    if (arg1->f_80 == 0u)
    {
        goto L_10277eaf;
    }
L_10277e0d:;
E_10277e0d:;
    if (((uint32_t)arg1->f_a8 & 0x200u) == 0u)
    {
    E_10277e19:;
        if (((int32_t)eax) <= 0)
        {
            goto L_10277e4a;
        }
        ebx = 0u;
    L_10277e1f:;
    E_10277e1f:;
        if (arg1->f_70[(int32_t)((uint32_t)ebx)] == 0u)
        {
            ecx = (uintptr_t)arg1->f_70;
        }
        else
        {
            eax = arg1->f_70[(int32_t)((uint32_t)ebx)];
            ecx = (uintptr_t)arg1->f_70;
        E_10277e29:;
            *out_ecx = ecx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0x111u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t32 = (*out_ecx);
            t33 = arg1->f_70;
            t33[(int32_t)((uint32_t)ebx)] = 0u;
            ecx = t32;
            edx = (uintptr_t)t33;
        }
    E_10277e42:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg1->f_7c))
        {
            ebx = (uint32_t)ebx + 1u;
            goto L_10277e1f;
        }
    L_10277e4a:;
    E_10277e4a:;
        if (arg1->f_70 != 0)
        {
            eax = (uintptr_t)arg1->f_70;
        E_10277e51:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0x113u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t34 = (*out_ecx);
            t35 = (*out_edx);
            arg1->f_70 = 0;
            ecx = t34;
            edx = t35;
        }
    E_10277e67:;
        if (arg1->f_74 != 0u)
        {
            eax = arg1->f_74;
        E_10277e6e:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0x114u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t36 = (*out_ecx);
            t37 = (*out_edx);
            arg1->f_74 = 0u;
            ecx = t36;
            edx = t37;
        }
    E_10277e84:;
        if (arg1->f_78 != 0u)
        {
            eax = arg1->f_78;
        E_10277e8b:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0x115u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t38 = (*out_ecx);
            t39 = (*out_edx);
            arg1->f_78 = 0u;
            ecx = t38;
            edx = t39;
        }
    E_10277ea1:;
    }
E_10277ea6:;
    arg1->f_80 = 0u;
    arg1->f_7c = 0u;
L_10277eaf:;
E_10277eaf:;
    if (arg1->f_90 != 0)
    {
        eax = arg1->f_90;
        goto L_10277ec5;
    }
    eax = arg1->f_90;
E_10277eb9:;
    if (arg1->f_94 == 0u)
    {
        goto L_10277f85;
    }
L_10277ec5:;
E_10277ec5:;
    if (((uint32_t)arg1->f_a8 & 0x200u) == 0u)
    {
    E_10277ed1:;
        if (((int32_t)eax) <= 0)
        {
            goto L_10277f0b;
        }
        ebx = 0u;
    L_10277ed7:;
    E_10277ed7:;
        if (arg1->f_84[(int32_t)((uint32_t)ebx)] != 0u)
        {
            eax = arg1->f_84[(int32_t)((uint32_t)ebx)];
        E_10277ee4:;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0x11eu, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t40 = (*out_edx);
            t41 = arg1->f_84;
            t41[(int32_t)((uint32_t)ebx)] = 0u;
            ecx = (uintptr_t)t41;
            edx = t40;
        }
    E_10277f00:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg1->f_90))
        {
            ebx = (uint32_t)ebx + 1u;
            goto L_10277ed7;
        }
    L_10277f0b:;
    E_10277f0b:;
        if (arg1->f_84 != 0)
        {
            eax = (uintptr_t)arg1->f_84;
        E_10277f15:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0x120u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t42 = (*out_ecx);
            t43 = (*out_edx);
            arg1->f_84 = 0;
            ecx = t42;
            edx = t43;
        }
    E_10277f2e:;
        if (arg1->f_88 != 0u)
        {
            eax = arg1->f_88;
        E_10277f38:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0x121u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t44 = (*out_ecx);
            t45 = (*out_edx);
            arg1->f_88 = 0u;
            ecx = t44;
            edx = t45;
        }
    E_10277f51:;
        if (arg1->f_8c != 0u)
        {
            eax = arg1->f_8c;
        E_10277f5b:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0x122u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t46 = (*out_ecx);
            t47 = (*out_edx);
            arg1->f_8c = 0u;
            ecx = t46;
            edx = t47;
        }
    E_10277f74:;
    }
E_10277f79:;
    arg1->f_94 = 0u;
    arg1->f_90 = 0u;
L_10277f85:;
E_10277f85:;
    if (((uint32_t)arg1->f_a8 & 0x200u) == 0u)
    {
    E_10277f8d:;
        if (arg1->f_98 != 0u)
        {
            eax = arg1->f_98;
        E_10277f97:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0x129u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t48 = (*out_ecx);
            t49 = (*out_edx);
            arg1->f_98 = 0u;
            ecx = t48;
            edx = t49;
        }
    E_10277fb0:;
        if (arg1->f_9c != 0u)
        {
            eax = arg1->f_9c;
        E_10277fba:;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0x12au, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t50 = (*out_ecx);
            t51 = (*out_edx);
            arg1->f_9c = 0u;
            ecx = t50;
            edx = t51;
        }
    E_10277fd3:;
        if (arg1->f_a0 != 0u)
        {
            eax = arg1->f_a0;
        E_10277fdd:;
            ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103b37ec), 0x12bu, 0u, &pnx_callee_eax, out_ecx, out_edx));
            arg1->f_a0 = 0u;
        }
    }
E_10277ff6:;
    t52 = arg1->f_a8;
    arg1->f_a4 = 0u;
    arg1->f_a8 = (uint32_t)((uint32_t)t52 & 0x200u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10277c04:;
E_10277c04:;
    if (arg1->f_1c != 0)
    {
        eax = (uintptr_t)arg1->f_1c;
    E_10277c0b:;
        *out_ecx = ecx;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-32, eax, (uintptr_t)(&g_103b37ec), 0xddu, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        arg1->f_1c = 0;
        ecx = t8;
        edx = t9;
    }
E_10277c21:;
    if (arg1->f_20 != 0u)
    {
        eax = arg1->f_20;
    E_10277c28:;
        *out_ecx = ecx;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-32, eax, (uintptr_t)(&g_103b37ec), 0xdeu, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        arg1->f_20 = 0u;
        ecx = t10;
        edx = t11;
    }
L_10277c3e:;
E_10277c3e:;
    arg1->f_28 = 0u;
    arg1->f_24 = 0u;
    goto L_10277c4c;
L_10277c47:;
E_10277c47:;
    goto L_10277c4c;
    return;
}

#undef sqMemFree
#undef SqmdModel_FreeItems
#undef SqgxTexture_FreeSlot
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_FreeBuffers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) SqmdModel_FreeBuffers(((a0) == 0x10277ba9u ? 1u : (a0) == 0x10277bb2u ? 2u : (a0) == 0x10277bc2u ? 3u : (a0) == 0x10277bc8u ? 4u : (a0) == 0x10277bd5u ? 5u : (a0) == 0x10277bdeu ? 6u : (a0) == 0x10277be5u ? 7u : (a0) == 0x10277beeu ? 8u : (a0) == 0x10277bf6u ? 9u : (a0) == 0x10277c04u ? 10u : (a0) == 0x10277c0bu ? 11u : (a0) == 0x10277c21u ? 12u : (a0) == 0x10277c28u ? 13u : (a0) == 0x10277c3eu ? 14u : (a0) == 0x10277c47u ? 15u : (a0) == 0x10277c4cu ? 16u : (a0) == 0x10277c51u ? 17u : (a0) == 0x10277c56u ? 18u : (a0) == 0x10277c5eu ? 19u : (a0) == 0x10277c65u ? 20u : (a0) == 0x10277c7bu ? 21u : (a0) == 0x10277c82u ? 22u : (a0) == 0x10277c98u ? 23u : (a0) == 0x10277c9eu ? 24u : (a0) == 0x10277ca5u ? 25u : (a0) == 0x10277caeu ? 26u : (a0) == 0x10277cbau ? 27u : (a0) == 0x10277cc0u ? 28u : (a0) == 0x10277cc9u ? 29u : (a0) == 0x10277cd3u ? 30u : (a0) == 0x10277cecu ? 31u : (a0) == 0x10277cf4u ? 32u : (a0) == 0x10277cfbu ? 33u : (a0) == 0x10277d11u ? 34u : (a0) == 0x10277d18u ? 35u : (a0) == 0x10277d2eu ? 36u : (a0) == 0x10277d35u ? 37u : (a0) == 0x10277d4bu ? 38u : (a0) == 0x10277d50u ? 39u : (a0) == 0x10277d56u ? 40u : (a0) == 0x10277d5bu ? 41u : (a0) == 0x10277d60u ? 42u : (a0) == 0x10277d68u ? 43u : (a0) == 0x10277d6fu ? 44u : (a0) == 0x10277d85u ? 45u : (a0) == 0x10277d8cu ? 46u : (a0) == 0x10277da2u ? 47u : (a0) == 0x10277da8u ? 48u : (a0) == 0x10277dadu ? 49u : (a0) == 0x10277db2u ? 50u : (a0) == 0x10277dbau ? 51u : (a0) == 0x10277dc1u ? 52u : (a0) == 0x10277dd7u ? 53u : (a0) == 0x10277ddeu ? 54u : (a0) == 0x10277df4u ? 55u : (a0) == 0x10277dfau ? 56u : (a0) == 0x10277e01u ? 57u : (a0) == 0x10277e0du ? 58u : (a0) == 0x10277e19u ? 59u : (a0) == 0x10277e1fu ? 60u : (a0) == 0x10277e29u ? 61u : (a0) == 0x10277e42u ? 62u : (a0) == 0x10277e4au ? 63u : (a0) == 0x10277e51u ? 64u : (a0) == 0x10277e67u ? 65u : (a0) == 0x10277e6eu ? 66u : (a0) == 0x10277e84u ? 67u : (a0) == 0x10277e8bu ? 68u : (a0) == 0x10277ea1u ? 69u : (a0) == 0x10277ea6u ? 70u : (a0) == 0x10277eafu ? 71u : (a0) == 0x10277eb9u ? 72u : (a0) == 0x10277ec5u ? 73u : (a0) == 0x10277ed1u ? 74u : (a0) == 0x10277ed7u ? 75u : (a0) == 0x10277ee4u ? 76u : (a0) == 0x10277f00u ? 77u : (a0) == 0x10277f0bu ? 78u : (a0) == 0x10277f15u ? 79u : (a0) == 0x10277f2eu ? 80u : (a0) == 0x10277f38u ? 81u : (a0) == 0x10277f51u ? 82u : (a0) == 0x10277f5bu ? 83u : (a0) == 0x10277f74u ? 84u : (a0) == 0x10277f79u ? 85u : (a0) == 0x10277f85u ? 86u : (a0) == 0x10277f8du ? 87u : (a0) == 0x10277f97u ? 88u : (a0) == 0x10277fb0u ? 89u : (a0) == 0x10277fbau ? 90u : (a0) == 0x10277fd3u ? 91u : (a0) == 0x10277fddu ? 92u : (a0) == 0x10277ff6u ? 93u : 0u), (void *)(uintptr_t)(a1), (struct o_10277b90_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
